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

__int64 __fastcall SfnDWORD(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rbx
  PERESOURCE *v10; // rax
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  PERESOURCE *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  PERESOURCE *v20; // rax
  bool v21; // bl
  int v22; // edi
  __int64 v23; // rax
  __int64 *v24; // rax
  __int64 result; // rax
  __int64 v26; // [rsp+58h] [rbp-C0h]
  __int64 v27; // [rsp+60h] [rbp-B8h] BYREF
  int v28; // [rsp+68h] [rbp-B0h]
  int v29; // [rsp+6Ch] [rbp-ACh]
  __int64 v30; // [rsp+70h] [rbp-A8h]
  __int64 v31; // [rsp+78h] [rbp-A0h]
  __int64 v32; // [rsp+80h] [rbp-98h]
  __int64 v33; // [rsp+88h] [rbp-90h]
  __int64 v34; // [rsp+90h] [rbp-88h]
  __int128 v35; // [rsp+B0h] [rbp-68h]
  __int128 v36; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-48h]
  int v38; // [rsp+128h] [rbp+10h]
  int v39; // [rsp+130h] [rbp+18h] BYREF
  unsigned __int64 v40; // [rsp+138h] [rbp+20h] BYREF

  v38 = a2;
  v9 = 0LL;
  v40 = 0LL;
  v39 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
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
  v29 = 0;
  v27 = v13;
  v28 = v38;
  v30 = a3;
  v31 = a4;
  v32 = a5;
  v33 = a6;
  ThreadLock((__int64)a1, (__int64)&v36);
  v15 = *(_QWORD *)(v11 + 488);
  v35 = *(_OWORD *)(v15 + 64);
  v26 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v13;
  v16 = 0LL;
  if ( a1 )
  {
    v16 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 64LL) = v16;
  if ( a1 )
  {
    v9 = *(_QWORD *)(a1[5] + 224);
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 488) + 80LL) = v9;
  v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v16, v14);
  v21 = 0;
  if ( ExIsResourceAcquiredExclusiveLite(*v17) != 1 )
  {
    v20 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v19, v18);
    if ( ExIsResourceAcquiredSharedLite(*v20) )
    {
      v21 = 1;
    }
  }
  UserSessionSwitchLeaveCrit();
  EtwTraceBeginCallback(2LL);
  v22 = KeUserModeCallback(2LL, (__int64)&v27, 48LL, (__int64)&v40, (__int64)&v39);
  EtwTraceEndCallback(2LL);
  if ( v21 )
  {
    EnterSharedCrit();
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  ThreadUnlock1();
  v23 = *(_QWORD *)(v11 + 488);
  *(_OWORD *)(v23 + 64) = v35;
  *(_QWORD *)(v23 + 80) = v26;
  if ( v22 < 0 || v39 != 24 )
  {
    return 0LL;
  }
  v24 = (__int64 *)v40;
  if ( v40 + 8 < v40 || v40 + 8 > MmUserProbeAddress )
  {
    v24 = (__int64 *)MmUserProbeAddress;
  }
  result = *v24;
  v34 = result;
  return result;
}
