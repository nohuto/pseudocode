/*
 * XREFs of ?xxxNotifyCaptureChangeIfCaptured@@YAH_KPEAUtagWND@@H@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall xxxNotifyCaptureChangeIfCaptured(__int64 a1, struct tagWND *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 *v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int128 v15; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-98h]
  _BYTE v17[112]; // [rsp+50h] [rbp-88h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  v6 = SGDGetUserSessionState(v4, v3, v5);
  v7 = CTouchProcessor::NotifyCaptureChangedIfCaptured(*(_QWORD *)(v6 + 3432), a1, (__int64)v17);
  v8 = 0;
  if ( !v7 )
  {
    return 1LL;
  }
  v10 = *(__int64 **)(v7 + 80);
  ThreadLock((__int64)v10, (__int64)&v15);
  v11 = xxxSendPointerMessageWorker((__int64)v10, 588LL, a1, *v10, 0LL, 183);
  ThreadUnlock1(v13, v12, v14);
  LOBYTE(v8) = v11 != 0;
  return v8;
}
