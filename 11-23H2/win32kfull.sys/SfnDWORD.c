/*
 * XREFs of SfnDWORD
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxFreeWindow
 *     xxxHkCallHook
 *     xxxReceiveMessage
 *     xxxSendMessageCallback
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall SfnDWORD(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rbx
  PERESOURCE *v10; // rax
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  PERESOURCE *v16; // rax
  PERESOURCE *v17; // rax
  bool v18; // bl
  int v19; // edi
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 result; // rax
  __int64 v23; // [rsp+58h] [rbp-C0h]
  __int64 v24; // [rsp+60h] [rbp-B8h] BYREF
  int v25; // [rsp+68h] [rbp-B0h]
  int v26; // [rsp+6Ch] [rbp-ACh]
  __int64 v27; // [rsp+70h] [rbp-A8h]
  __int64 v28; // [rsp+78h] [rbp-A0h]
  __int64 v29; // [rsp+80h] [rbp-98h]
  __int64 v30; // [rsp+88h] [rbp-90h]
  __int64 v31; // [rsp+90h] [rbp-88h]
  __int128 v32; // [rsp+B0h] [rbp-68h]
  __int128 v33; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-48h]
  int v36; // [rsp+130h] [rbp+18h] BYREF
  unsigned __int64 v37; // [rsp+138h] [rbp+20h] BYREF

  v9 = 0LL;
  v37 = 0LL;
  v36 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v10) )
  {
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
  v26 = 0;
  v24 = v13;
  v25 = a2;
  v27 = a3;
  v28 = a4;
  v29 = a5;
  v30 = a6;
  ThreadLock((__int64)a1, (__int64)&v33);
  v14 = *(_QWORD *)(v11 + 488);
  v32 = *(_OWORD *)(v14 + 64);
  v23 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(v14 + 72) = v13;
  v15 = 0LL;
  if ( a1 )
  {
    v15 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 64LL) = v15;
  if ( a1 )
  {
    v9 = *(_QWORD *)(a1[5] + 224);
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 80LL) = v9;
  v16 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v18 = 0;
  if ( ExIsResourceAcquiredExclusiveLite(*v16) != 1 )
  {
    v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredSharedLite(*v17) )
    {
      v18 = 1;
    }
  }
  UserSessionSwitchLeaveCrit();
  EtwTraceBeginCallback(2LL);
  v19 = KeUserModeCallback(2LL, (__int64)&v24, 48LL, (__int64)&v37, (__int64)&v36);
  EtwTraceEndCallback(2LL);
  if ( v18 )
  {
    EnterSharedCrit();
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1();
  v20 = *(_QWORD *)(v11 + 488);
  *(_OWORD *)(v20 + 64) = v32;
  *(_QWORD *)(v20 + 80) = v23;
  if ( v19 < 0 || v36 != 24 )
  {
    return 0LL;
  }
  v21 = (__int64 *)v37;
  if ( v37 + 8 < v37 || v37 + 8 > MmUserProbeAddress )
  {
    v21 = (__int64 *)MmUserProbeAddress;
  }
  result = *v21;
  v31 = result;
  return result;
}
