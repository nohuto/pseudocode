/*
 * XREFs of RootHub_WdfEvtTimer20PortResumeComplete
 * Callers:
 *     RootHub_WdfEvtTimer20PortResumeCompleteDpc
 * Callees:
 *     Controller_IsControllerAccessible
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_WdfEvtTimer20PortResumeComplete(_QWORD *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rax
  unsigned int v10; // r15d
  __int64 v11; // r12
  unsigned int *v12; // r13
  int Ulong; // ebx
  int v14; // ebx
  int v15; // eax
  __int64 v16; // r12
  int v17; // eax
  int v18; // ebx
  int v19; // ebx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v22[8]; // [rsp+28h] [rbp-40h]

  if ( *(_BYTE *)(a1[1] + 601LL) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v5,
        v6,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        133,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v7 = a1[1];
  v8 = *(_QWORD *)(v7 + 88);
  LOBYTE(v9) = Controller_IsControllerAccessible(v7);
  if ( (_BYTE)v9 )
  {
    v10 = a2 - 1;
    RootHub_AcquireReadModifyWriteLock((__int64)a1, a2 - 1);
    v11 = 16LL * (unsigned int)(a2 - 1);
    v12 = (unsigned int *)(v11 + a1[5]);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = a2;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xDDu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_QWORD *)v22);
    }
    Ulong = XilRegister_ReadUlong(v8, v12);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = Ulong;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xDEu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_QWORD *)v22);
    }
    v14 = Ulong & 0xE00C200 | 0x410000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = v14;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xDFu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_QWORD *)v22);
    }
    XilRegister_WriteUlong(v8, v12, v14);
    RootHub_ReleaseReadModifyWriteLock((__int64)a1, v10);
    v15 = XilRegister_ReadUlong(v8, v12);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = v15;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xE0u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_QWORD *)v22);
    }
    v9 = a1[1];
    if ( (*(_QWORD *)(v9 + 336) & 0x8000000LL) != 0 )
    {
      v9 = a1[6];
      if ( *(_BYTE *)(120LL * v10 + v9 + 23) )
      {
        v16 = a1[5] + v11;
        RootHub_AcquireReadModifyWriteLock((__int64)a1, v10);
        v17 = XilRegister_ReadUlong(v8, (unsigned int *)(v16 + 4));
        v18 = v17;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v22 = v17;
          WPP_RECORDER_SF_D(
            *(PVOID *)(a1[1] + 72LL),
            4u,
            0xBu,
            0xE1u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v22);
        }
        v19 = v18 | 0x10000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v22 = v19;
          WPP_RECORDER_SF_D(
            *(PVOID *)(a1[1] + 72LL),
            4u,
            0xBu,
            0xE2u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v22);
        }
        XilRegister_WriteUlong(v8, (_DWORD *)(v16 + 4), v19);
        LOBYTE(v9) = RootHub_ReleaseReadModifyWriteLock((__int64)a1, v10);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = WPP_RECORDER_SF_(
                   *(PVOID *)(a1[1] + 72LL),
                   4u,
                   0xBu,
                   0xDCu,
                   (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
  }
  return v9;
}
