/*
 * XREFs of NtUserGetRawInputBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     DelQEntry
 *     FreeHidData
 *     HMValidateHandle
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawInputBuffer(char *a1, unsigned int *a2, int a3)
{
  unsigned int v5; // r12d
  unsigned int v6; // edi
  unsigned int *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rsi
  __int64 i; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v19; // [rsp+20h] [rbp-A8h]
  unsigned int v20; // [rsp+24h] [rbp-A4h]
  unsigned int v21; // [rsp+38h] [rbp-90h]
  char *v22; // [rsp+50h] [rbp-78h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  __int64 v24; // [rsp+70h] [rbp-58h]
  char v26; // [rsp+E0h] [rbp+18h] BYREF
  int v27; // [rsp+E8h] [rbp+20h]

  v20 = 0;
  v5 = 0;
  v19 = 0;
  v6 = -1;
  v27 = -1;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v26);
  if ( a3 != 24 )
  {
    UserSetLastError(87);
    goto LABEL_30;
  }
  v7 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v7 = (unsigned int *)MmUserProbeAddress;
  }
  v8 = *v7;
  v21 = *v7;
  v9 = *(_QWORD *)(gptiCurrent + 440LL);
  v23 = v9;
  for ( i = *(_QWORD *)(v9 + 24); i; i = v11 )
  {
    v11 = *(_QWORD *)i;
    v24 = *(_QWORD *)i;
    if ( *(_DWORD *)(i + 24) == 255 )
    {
      v12 = HMValidateHandle(*(_QWORD *)(i + 40), 0x12u);
      v22 = (char *)v12;
      if ( v12 )
      {
        v5 = (*(_DWORD *)(v12 + 36) + 7) & 0xFFFFFFF8;
        if ( v5 + v20 <= v20 )
        {
          goto LABEL_30;
        }
        v13 = a1;
        if ( !a1 || v5 + v20 > v8 )
        {
          goto LABEL_18;
        }
        ProbeForWrite(a1, v5, 4u);
        memmove(a1, v22 + 32, *((unsigned int *)v22 + 9));
        ++v19;
        a1 += v5;
        v20 += v5;
        FreeHidData((__int64)v22);
        v9 = v23;
      }
      *(_DWORD *)(gptiCurrent + 576LL) = *(_DWORD *)(i + 48);
      if ( *(_QWORD *)(v9 + 88) == i )
      {
        *(_QWORD *)(v9 + 88) = 0LL;
      }
      DelQEntry(v9 + 24, i, 1);
      EtwTraceInputProcessDelay(gptiCurrent);
      *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 416LL) = (SharedUserData.TickCountQuad
                                                             * SharedUserData.TickCountMultiplier) >> 24;
      v8 = v21;
      v11 = v24;
    }
  }
  v13 = a1;
LABEL_18:
  if ( !i && v13 )
  {
    ClearWakeBit(gptiCurrent, 1024, 0);
  }
  if ( v8 <= v5 )
  {
    if ( v13 )
    {
      UserSetLastError(122);
      goto LABEL_27;
    }
  }
  else if ( v13 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    v6 = v19;
    goto LABEL_30;
  }
  v6 = 0;
LABEL_27:
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (unsigned int *)MmUserProbeAddress;
  }
  *a2 = v5;
LABEL_30:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v26);
  UserSessionSwitchLeaveCrit(v15, v14, v16, v17);
  return v6;
}
