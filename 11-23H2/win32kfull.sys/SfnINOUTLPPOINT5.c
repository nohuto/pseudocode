/*
 * XREFs of SfnINOUTLPPOINT5
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTLPPOINT5(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // bl
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 *v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 *v33; // rax
  __int64 v34; // rcx
  ULONG64 v35; // rcx
  __int128 v36; // xmm3
  __int64 v37; // xmm0_8
  _DWORD v39[5]; // [rsp+34h] [rbp-114h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-100h] BYREF
  __int128 v41; // [rsp+58h] [rbp-F0h]
  __int64 v42; // [rsp+68h] [rbp-E0h]
  __int64 v43; // [rsp+70h] [rbp-D8h]
  __int128 v44; // [rsp+98h] [rbp-B0h]
  __int128 v45; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-90h]
  __int64 v47; // [rsp+C0h] [rbp-88h] BYREF
  int v48; // [rsp+C8h] [rbp-80h]
  __int64 v49; // [rsp+D0h] [rbp-78h]
  __int128 v50; // [rsp+D8h] [rbp-70h]
  __int128 v51; // [rsp+E8h] [rbp-60h]
  __int64 v52; // [rsp+F8h] [rbp-50h]
  __int64 v53; // [rsp+100h] [rbp-48h]
  __int64 v54; // [rsp+108h] [rbp-40h]

  v12 = 0LL;
  v40 = 0LL;
  v39[0] = 0;
  v45 = 0LL;
  v46 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v13 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v13 = *ThreadWin32Thread;
  }
  if ( a1 )
  {
    v12 = a1[5] - *(_QWORD *)(v13 + 480);
  }
  memset_0(&v47, 0, 0x50uLL);
  v47 = v12;
  v48 = a2;
  v49 = a3;
  v50 = *a4;
  v51 = a4[1];
  v52 = *((_QWORD *)a4 + 4);
  v53 = a5;
  v54 = a6;
  ThreadLock((__int64)a1, (__int64)&v45);
  v15 = *(_QWORD *)(v13 + 488);
  v44 = *(_OWORD *)(v15 + 64);
  v41 = v44;
  v42 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v12;
  v16 = 0LL;
  if ( a1 )
  {
    v16 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 488) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 488) + 80LL) = v17;
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() || (v22 = 1, !IS_USERCRIT_OWNED_AT_ALL()) )
  {
    v22 = 0;
  }
  UserSessionSwitchLeaveCrit(v19, v18, v20, v21);
  EtwTraceBeginCallback(18LL);
  v23 = KeUserModeCallback(18LL, (__int64)&v47, 80LL, (__int64)&v40, (__int64)v39);
  EtwTraceEndCallback(18LL);
  if ( v22 )
  {
    EnterSharedCrit(v25, v24);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v27, v26, v28);
  v29 = *(_QWORD *)(v13 + 488);
  *(_OWORD *)(v29 + 64) = v44;
  *(_QWORD *)(v29 + 80) = v42;
  if ( v23 < 0 || v39[0] != 24 )
  {
    return 0LL;
  }
  v30 = (__int64 *)v40;
  if ( v40 + 8 < v40 || v40 + 8 > MmUserProbeAddress )
  {
    v30 = (__int64 *)MmUserProbeAddress;
  }
  v31 = *v30;
  v43 = *v30;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v31;
  }
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v32 = 0LL;
  v33 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v33 )
  {
    v32 = *v33;
  }
  v34 = *(_QWORD *)(v32 + 520);
  if ( !v34 || (*(_DWORD *)(v34 + 84) & 1) == 0 || *(__int128 **)(v34 + 96) != a4 )
  {
    v35 = *(_QWORD *)(v40 + 16);
    if ( v35 + 40 < v35 || v35 + 40 > MmUserProbeAddress )
    {
      v35 = MmUserProbeAddress;
    }
    v36 = *(_OWORD *)(v35 + 16);
    v37 = *(_QWORD *)(v35 + 32);
    *a4 = *(_OWORD *)v35;
    a4[1] = v36;
    *((_QWORD *)a4 + 4) = v37;
    return v31;
  }
  return 0LL;
}
