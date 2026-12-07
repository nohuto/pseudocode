/*
 * XREFs of NtUserInjectGesture
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _FreeGestureInfo
 *     _PostMessageCheckIL
 *     AllocGestureInfo
 *     UserSetLastError
 *     ValidateGestureCaller
 *     ValidateGestureInfo
 */

__int64 __fastcall NtUserInjectGesture(__int64 a1, int a2, __int64 a3, ULONG64 a4, volatile void *Address)
{
  const void *v9; // r14
  __int64 v10; // rsi
  int v11; // ebx
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  SIZE_T v17; // xmm0_8
  __int64 CurrentProcessWow64Process; // rax
  __int64 v19; // rax
  __int128 *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  _BYTE v27[16]; // [rsp+30h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-B8h]
  volatile void *v29; // [rsp+48h] [rbp-B0h]
  __int128 v30; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-98h]
  __int128 v32; // [rsp+68h] [rbp-90h] BYREF
  __int128 v33; // [rsp+78h] [rbp-80h]
  __int128 v34; // [rsp+88h] [rbp-70h]
  SIZE_T v35; // [rsp+98h] [rbp-60h]
  __int128 v36; // [rsp+A8h] [rbp-50h]
  __int128 v37; // [rsp+B8h] [rbp-40h]
  __int128 v38; // [rsp+C8h] [rbp-30h]
  SIZE_T Length; // [rsp+D8h] [rbp-20h]

  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27);
  v10 = ValidateHwnd(a1);
  if ( v10 )
  {
    *(_QWORD *)&v30 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v30;
    *((_QWORD *)&v30 + 1) = v10;
    HMLockObject(v10);
    if ( a3 || !a4 || a2 )
    {
      v12 = 87;
    }
    else
    {
      v13 = *(_QWORD *)(v10 + 40);
      if ( *(char *)(v13 + 20) >= 0 && *(char *)(v13 + 19) >= 0 )
      {
        if ( !(unsigned int)ValidateGestureCaller(gptiCurrent, v10) )
        {
LABEL_10:
          v11 = 0;
LABEL_27:
          ThreadUnlock1(v15, v14, v16);
          goto LABEL_28;
        }
        if ( a4 + 56 < a4 || a4 + 56 > MmUserProbeAddress )
        {
          a4 = MmUserProbeAddress;
        }
        v36 = *(_OWORD *)a4;
        v37 = *(_OWORD *)(a4 + 16);
        v38 = *(_OWORD *)(a4 + 32);
        v17 = *(_QWORD *)(a4 + 48);
        Length = v17;
        v32 = v36;
        v33 = v37;
        v34 = v38;
        v35 = v17;
        if ( (_DWORD)v17 )
        {
          if ( Address )
          {
            goto LABEL_19;
          }
        }
        else if ( !Address )
        {
LABEL_19:
          if ( Address )
          {
            CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
            ProbeForRead(Address, (unsigned int)v17, CurrentProcessWow64Process != 0 ? 1 : 4);
            v9 = (const void *)Address;
            v29 = Address;
          }
          if ( (unsigned int)ValidateGestureInfo(&v32) )
          {
            v19 = AllocGestureInfo(v10, 0, (__int64)&v32, v9);
            v20 = (__int128 *)v19;
            if ( v19 )
            {
              EtwTracePostInjectedGestureMessage(v10, v19);
              v21 = _HMObjectFromHandle((__int64)v20);
              v11 = PostMessageCheckIL(v10, 0x119u, *(unsigned int *)(v21 + 40), v20);
              if ( !v11 )
              {
                FreeGestureInfo((int)v20, 1LL);
              }
              goto LABEL_27;
            }
          }
          goto LABEL_10;
        }
        v11 = 0;
        v28 = 0;
        UserSetLastError(87);
        goto LABEL_27;
      }
      v12 = 1400;
    }
    v11 = 0;
    UserSetLastError(v12);
    goto LABEL_27;
  }
  v11 = 0;
LABEL_28:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v27);
  UserSessionSwitchLeaveCrit(v23, v22, v24, v25);
  return v11;
}
