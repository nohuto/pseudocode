/*
 * XREFs of ?DelegateCapture@CTouchProcessor@@QEAA?AUtagINPUTDEST@@GKH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?DelegateCaptureInt@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerCaptureData@@H@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_OWORD *__fastcall CTouchProcessor::DelegateCapture(
        struct _KTHREAD **a1,
        _OWORD *a2,
        unsigned __int16 a3,
        int a4,
        int a5)
{
  struct CInputPointerNode *NodeById; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 *v16; // rax
  __int64 i; // rdi
  PERESOURCE *v19[7]; // [rsp+28h] [rbp-A9h] BYREF
  _OWORD v20[7]; // [rsp+60h] [rbp-71h] BYREF
  char v21; // [rsp+D0h] [rbp-1h]
  int v22; // [rsp+D1h] [rbp+0h]
  __int16 v23; // [rsp+D5h] [rbp+4h]
  char v24; // [rsp+D7h] [rbp+6h]

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v19,
    (struct CInpLockGuard *)(a1 + 4),
    0LL);
  NodeById = CTouchProcessor::FindNodeById(a1, a3, 0, 0);
  if ( NodeById )
  {
    v16 = (__int64 *)((char *)NodeById + 240);
    for ( i = *v16; (__int64 *)i != v16; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 24) == a4 )
      {
        if ( *(_WORD *)(i + 20) != a3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6147);
        }
        if ( *(_DWORD *)(i + 24) != a4 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6148);
        }
        CTouchProcessor::DelegateCaptureInt((__int64)a1, a2, i, a5);
        goto LABEL_12;
      }
    }
  }
  v22 = 0;
  v23 = 0;
  v24 = 0;
  memset(v20, 0, sizeof(v20));
  v10 = v20[1];
  *a2 = v20[0];
  v21 = 0;
  v11 = v20[2];
  a2[1] = v10;
  v12 = v20[3];
  a2[2] = v11;
  v13 = v20[4];
  a2[3] = v12;
  v14 = v20[5];
  a2[4] = v13;
  v15 = v20[6];
  a2[5] = v14;
  a2[6] = v15;
  CInputDest::SetEmpty((CInputDest *)v20);
LABEL_12:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v19);
  return a2;
}
