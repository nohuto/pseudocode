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

__int64 __fastcall SfnINLPWINDOWPOS(__int64 *a1, int a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  PERESOURCE *v10; // rax
  __int64 v11; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  PERESOURCE *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // bl
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  ULONG64 v30; // rcx
  __int64 v32; // [rsp+58h] [rbp-E0h]
  __int128 v33; // [rsp+80h] [rbp-B8h]
  __int128 v34; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-98h]
  __int64 v36; // [rsp+B0h] [rbp-88h] BYREF
  int v37; // [rsp+B8h] [rbp-80h]
  __int64 v38; // [rsp+C0h] [rbp-78h]
  __int128 v39; // [rsp+C8h] [rbp-70h]
  __int128 v40; // [rsp+D8h] [rbp-60h]
  __int64 v41; // [rsp+E8h] [rbp-50h]
  __int64 v42; // [rsp+F0h] [rbp-48h]
  __int64 v43; // [rsp+F8h] [rbp-40h]
  int v44; // [rsp+140h] [rbp+8h] BYREF
  int v45; // [rsp+148h] [rbp+10h]
  unsigned __int64 v46; // [rsp+150h] [rbp+18h] BYREF

  v46 = 0LL;
  v44 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v10) )
  {
    v45 = 0x20000;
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
  memset_0(&v36, 0, 0x50uLL);
  v36 = v13;
  v37 = a2;
  v38 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v39 = *a4;
  v40 = a4[1];
  v41 = *((_QWORD *)a4 + 4);
  v42 = a5;
  v43 = a6;
  ThreadLock((__int64)a1, (__int64)&v34);
  v14 = *(_QWORD *)(v11 + 488);
  v33 = *(_OWORD *)(v14 + 64);
  v32 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(v14 + 72) = v13;
  v15 = 0LL;
  if ( a1 )
  {
    v15 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 64LL) = v15;
  if ( a1 )
  {
    v16 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 80LL) = v16;
  v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v22 = 1;
  if ( ExIsResourceAcquiredExclusiveLite(*v17) == 1 || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    v22 = 0;
  }
  UserSessionSwitchLeaveCrit(v19, v18, v20, v21);
  EtwTraceBeginCallback(17LL);
  v23 = KeUserModeCallback(17LL, (__int64)&v36, 80LL, (__int64)&v46, (__int64)&v44);
  EtwTraceEndCallback(17LL);
  if ( v22 )
  {
    EnterSharedCrit(v25, v24);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1(v27, v26, v28);
  v29 = *(_QWORD *)(v11 + 488);
  *(_OWORD *)(v29 + 64) = v33;
  *(_QWORD *)(v29 + 80) = v32;
  if ( v23 < 0 || v44 != 24 )
  {
    return 0LL;
  }
  v30 = v46;
  if ( v46 + 8 < v46 || v46 + 8 > MmUserProbeAddress )
  {
    v30 = MmUserProbeAddress;
  }
  return *(_QWORD *)v30;
}
