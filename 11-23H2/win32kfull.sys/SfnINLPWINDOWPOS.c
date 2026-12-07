/*
 * XREFs of SfnINLPWINDOWPOS
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall SfnINLPWINDOWPOS(__int64 *a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  int v8; // r12d
  PERESOURCE *v10; // rax
  __int64 v11; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  PERESOURCE *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // bl
  int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  ULONG64 v31; // rcx
  __int64 v33; // [rsp+58h] [rbp-E0h]
  __int128 v34; // [rsp+80h] [rbp-B8h]
  __int128 v35; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-98h]
  __int64 v37; // [rsp+B0h] [rbp-88h] BYREF
  int v38; // [rsp+B8h] [rbp-80h]
  __int64 v39; // [rsp+C0h] [rbp-78h]
  __int128 v40; // [rsp+C8h] [rbp-70h]
  __int128 v41; // [rsp+D8h] [rbp-60h]
  __int64 v42; // [rsp+E8h] [rbp-50h]
  __int64 v43; // [rsp+F0h] [rbp-48h]
  __int64 v44; // [rsp+F8h] [rbp-40h]
  int v45; // [rsp+140h] [rbp+8h] BYREF
  int v46; // [rsp+148h] [rbp+10h]
  unsigned __int64 v47; // [rsp+150h] [rbp+18h] BYREF

  v8 = a2;
  v47 = 0LL;
  v45 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v10) )
  {
    v46 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v11 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v11 = *ThreadWin32Thread;
  }
  if ( a1 )
  {
    v13 = a1[5] - *(_QWORD *)(v11 + 480);
  }
  else
  {
    v13 = 0LL;
  }
  memset_0(&v37, 0, 0x50uLL);
  v37 = v13;
  v38 = v8;
  v39 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v40 = *a4;
  v41 = a4[1];
  v42 = *((_QWORD *)a4 + 4);
  v43 = a5;
  v44 = a6;
  ThreadLock((__int64)a1, (__int64)&v35);
  v15 = *(_QWORD *)(v11 + 488);
  v34 = *(_OWORD *)(v15 + 64);
  v33 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v13;
  v16 = 0LL;
  if ( a1 )
  {
    v16 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 80LL) = v17;
  v18 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v17, v14);
  v23 = 1;
  if ( ExIsResourceAcquiredExclusiveLite(*v18) == 1 || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    v23 = 0;
  }
  UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
  EtwTraceBeginCallback(17LL);
  v24 = KeUserModeCallback(17LL, (__int64)&v37, 80LL, (__int64)&v47, (__int64)&v45);
  EtwTraceEndCallback(17LL);
  if ( v23 )
  {
    EnterSharedCrit(v26, v25);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v28, v27, v29);
  v30 = *(_QWORD *)(v11 + 488);
  *(_OWORD *)(v30 + 64) = v34;
  *(_QWORD *)(v30 + 80) = v33;
  if ( v24 < 0 || v45 != 24 )
  {
    return 0LL;
  }
  v31 = v47;
  if ( v47 + 8 < v47 || v47 + 8 > MmUserProbeAddress )
  {
    v31 = MmUserProbeAddress;
  }
  return *(_QWORD *)v31;
}
