/*
 * XREFs of SfnINOUTSTYLECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTSTYLECHANGE(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 *a4,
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
  bool v22; // bl
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 *v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 *v33; // rcx
  __int64 v35; // [rsp+58h] [rbp-C0h]
  __int64 v36; // [rsp+60h] [rbp-B8h] BYREF
  int v37; // [rsp+68h] [rbp-B0h]
  int v38; // [rsp+6Ch] [rbp-ACh]
  __int64 v39; // [rsp+70h] [rbp-A8h]
  __int64 v40; // [rsp+78h] [rbp-A0h]
  __int64 v41; // [rsp+80h] [rbp-98h]
  __int64 v42; // [rsp+88h] [rbp-90h]
  __int64 v43; // [rsp+90h] [rbp-88h]
  __int128 v44; // [rsp+B8h] [rbp-60h]
  __int128 v45; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-40h]
  int v47; // [rsp+120h] [rbp+8h] BYREF
  int v48; // [rsp+128h] [rbp+10h]
  unsigned __int64 v49; // [rsp+130h] [rbp+18h] BYREF

  v12 = 0LL;
  v49 = 0LL;
  v47 = 0;
  v45 = 0LL;
  v46 = 0LL;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    v48 = 0x20000;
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
  v38 = 0;
  v36 = v12;
  v37 = a2;
  v39 = a3;
  v41 = a5;
  v42 = a6;
  v40 = *a4;
  ThreadLock((__int64)a1, (__int64)&v45);
  v15 = *(_QWORD *)(v13 + 488);
  v44 = *(_OWORD *)(v15 + 64);
  v35 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v12;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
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
  v22 = !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit(v19, v18, v20, v21);
  EtwTraceBeginCallback(39LL);
  v23 = KeUserModeCallback(39LL, (__int64)&v36, 48LL, (__int64)&v49, (__int64)&v47);
  EtwTraceEndCallback(39LL);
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
  *(_QWORD *)(v29 + 80) = v35;
  if ( v23 >= 0 && v47 == 24 )
  {
    v30 = (__int64 *)v49;
    if ( v49 + 8 < v49 || v49 + 8 > MmUserProbeAddress )
    {
      v30 = (__int64 *)MmUserProbeAddress;
    }
    v31 = *v30;
    v43 = *v30;
    if ( a2 != 124 || a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v31;
    }
    v32 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v32 || (*(_DWORD *)(v32 + 84) & 1) == 0 || *(__int64 **)(v32 + 96) != a4 )
    {
      v33 = *(__int64 **)(v49 + 16);
      if ( v33 + 1 < v33 || (unsigned __int64)(v33 + 1) > MmUserProbeAddress )
      {
        v33 = (__int64 *)MmUserProbeAddress;
      }
      *a4 = *v33;
      return v31;
    }
  }
  return 0LL;
}
