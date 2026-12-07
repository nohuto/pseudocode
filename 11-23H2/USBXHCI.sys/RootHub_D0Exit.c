/*
 * XREFs of RootHub_D0Exit
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_NotifyPortStateToPep
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DumpPortData
 *     RootHub_HandleResumedPorts
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

int __fastcall RootHub_D0Exit(_QWORD *a1, int a2, int a3)
{
  int v4; // ebx
  __int64 v6; // r12
  int v7; // r14d
  unsigned int v8; // esi
  __int16 Ulong; // ax
  int v10; // eax
  __int64 v11; // rdx
  unsigned int *v12; // rbx
  int v13; // eax
  __int64 v14; // r15
  unsigned int *v16; // rbx
  __int16 v17; // ax

  v4 = a2;
  v6 = *(_QWORD *)(a1[1] + 88LL);
  RootHub_HandleResumedPorts((__int64)a1);
  v7 = 2;
  if ( *((_DWORD *)a1 + 4) )
  {
    v8 = 0;
    do
    {
      if ( v4 != 5 )
      {
        if ( (int)RootHub_WaitForPendingU3TransitionCompletion(
                    a1,
                    v8 + 1,
                    (*(_QWORD *)(a1[1] + 336LL) & 0x4000000LL) != 0) < 0
          && a3 == 7 )
        {
          ((void (__fastcall *)(__int64, _QWORD))qword_1C0066810)(UcxDriverGlobals, *a1);
        }
        Ulong = XilRegister_ReadUlong(*(_QWORD *)(a1[1] + 88LL), (unsigned int *)(a1[5] + 16LL * v8));
        if ( (Ulong & 0x201) == 0x201 )
        {
          v10 = Ulong & 0x1E0;
          if ( v10 != 128 && ((v10 - 192) & 0xFFFFFF7F) != 0 )
          {
            v7 = 1;
          }
        }
      }
      v11 = a1[1];
      if ( (*(_QWORD *)(v11 + 336) & 0x40000000LL) != 0 )
      {
        v12 = (unsigned int *)(a1[5] + 16LL * v8);
        RootHub_AcquireReadModifyWriteLock((__int64)a1, v8);
        v13 = XilRegister_ReadUlong(v6, v12);
        if ( a3 != 7 || (v13 & 0x20000) == 0 )
        {
          XilRegister_WriteUlong(v6, v12, v13 & 0xE00C200 | 0x20000);
        }
        RootHub_ReleaseReadModifyWriteLock((__int64)a1, v8);
        v11 = a1[1];
      }
      v14 = 120LL * v8;
      if ( (*(_DWORD *)(v14 + a1[6] + 64) & 2) != 0
        || (unsigned int)(a3 - 3) <= 3 && (*(_QWORD *)(v11 + 336) & 0x20000000LL) != 0 )
      {
        v16 = (unsigned int *)(a1[5] + 16LL * v8);
        RootHub_AcquireReadModifyWriteLock((__int64)a1, v8);
        v17 = XilRegister_ReadUlong(v6, v16);
        XilRegister_WriteUlong(v6, v16, v17 & 0xC200);
        RootHub_ReleaseReadModifyWriteLock((__int64)a1, v8);
      }
      RootHub_DumpPortData((unsigned int *)(a1[5] + 16LL * v8), a1[1]);
      v4 = a2;
      ++v8;
      *(_BYTE *)(a1[6] + v14 + 18) = 0;
    }
    while ( v8 + 1 <= *((_DWORD *)a1 + 4) );
  }
  return Controller_NotifyPortStateToPep(a1[1], v7);
}
