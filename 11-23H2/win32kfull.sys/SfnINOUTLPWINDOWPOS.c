/*
 * XREFs of SfnINOUTLPWINDOWPOS
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTLPWINDOWPOS(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r13d
  __int64 v12; // rbx
  PERESOURCE *v13; // rax
  __int64 v14; // r14
  __int64 *ThreadWin32Thread; // rax
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rax
  __int128 v19; // xmm6
  __int64 v20; // xmm7_8
  __int64 v21; // rcx
  __int64 v22; // rcx
  PERESOURCE *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  bool v28; // di
  int v29; // esi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 *v36; // rax
  ULONG64 v37; // rdx
  __int64 v38; // rdi
  PERESOURCE *v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rcx
  ULONG64 v42; // rcx
  __int128 v43; // xmm3
  __int64 v44; // xmm0_8
  __int64 v46; // [rsp+60h] [rbp-E8h] BYREF
  int v47; // [rsp+68h] [rbp-E0h]
  int v48; // [rsp+6Ch] [rbp-DCh]
  __int64 v49; // [rsp+70h] [rbp-D8h]
  _BYTE v50[40]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-A8h]
  __int64 v52; // [rsp+A8h] [rbp-A0h]
  __int64 v53; // [rsp+B0h] [rbp-98h]
  __int128 v54; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-60h]
  int v56; // [rsp+150h] [rbp+8h] BYREF
  int v57; // [rsp+158h] [rbp+10h]
  unsigned __int64 v58; // [rsp+160h] [rbp+18h] BYREF

  v10 = a2;
  v12 = 0LL;
  v58 = 0LL;
  v56 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v13) )
  {
    v57 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v14 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v14 = *ThreadWin32Thread;
  }
  if ( a1 )
  {
    v16 = a1[5] - *(_QWORD *)(v14 + 480);
  }
  else
  {
    v16 = 0LL;
  }
  v48 = 0;
  memset(&v50[8], 0, 32);
  v46 = v16;
  v47 = v10;
  v49 = a3;
  *(_DWORD *)(a4 + 36) = 0;
  *(_OWORD *)v50 = *(_OWORD *)a4;
  *(_OWORD *)&v50[16] = *(_OWORD *)(a4 + 16);
  *(_QWORD *)&v50[32] = *(_QWORD *)(a4 + 32);
  v51 = a5;
  v52 = a6;
  ThreadLock((__int64)a1, (__int64)&v54);
  v18 = *(_QWORD *)(v14 + 488);
  v19 = *(_OWORD *)(v18 + 64);
  v20 = *(_QWORD *)(v18 + 80);
  *(_QWORD *)(v18 + 72) = v16;
  v21 = 0LL;
  if ( a1 )
  {
    v21 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 488) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 488) + 80LL) = v22;
  v23 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v22, v17);
  v28 = ExIsResourceAcquiredExclusiveLite(*v23) != 1 && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit(v25, v24, v26, v27);
  EtwTraceBeginCallback(22LL);
  v29 = KeUserModeCallback(22LL, (__int64)&v46, 80LL, (__int64)&v58, (__int64)&v56);
  EtwTraceEndCallback(22LL);
  if ( v28 )
  {
    EnterSharedCrit(v31, v30);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v33, v32, v34);
  v35 = *(_QWORD *)(v14 + 488);
  *(_OWORD *)(v35 + 64) = v19;
  *(_QWORD *)(v35 + 80) = v20;
  if ( v29 >= 0 && v56 == 24 )
  {
    v36 = (__int64 *)v58;
    v37 = v58 + 8;
    if ( v58 + 8 < v58 || v37 > MmUserProbeAddress )
    {
      v36 = (__int64 *)MmUserProbeAddress;
    }
    v38 = *v36;
    v53 = *v36;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v38;
    }
    v39 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(MmUserProbeAddress, v37);
    if ( !ExIsResourceAcquiredSharedLite(*v39) )
    {
      v57 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v40 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v40 )
    {
      v12 = *v40;
    }
    v41 = *(_QWORD *)(v12 + 520);
    if ( !v41 || (*(_DWORD *)(v41 + 84) & 1) == 0 || *(_QWORD *)(v41 + 96) != a4 )
    {
      v42 = *(_QWORD *)(v58 + 16);
      if ( v42 + 40 < v42 || v42 + 40 > MmUserProbeAddress )
      {
        v42 = MmUserProbeAddress;
      }
      v43 = *(_OWORD *)(v42 + 16);
      v44 = *(_QWORD *)(v42 + 32);
      *(_OWORD *)a4 = *(_OWORD *)v42;
      *(_OWORD *)(a4 + 16) = v43;
      *(_QWORD *)(a4 + 32) = v44;
      return v38;
    }
  }
  return 0LL;
}
