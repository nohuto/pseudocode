/*
 * XREFs of SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00159EC
 * Callers:
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F3B8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00065A0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     InitializeFunctionSuspendControlRequest @ 0x1C00152E0 (InitializeFunctionSuspendControlRequest.c)
 *     CallNextDriverSync @ 0x1C00291A0 (CallNextDriverSync.c)
 */

__int64 __fastcall SyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r13
  _IRP *v6; // r14
  __int64 v7; // r8
  unsigned __int16 v8; // r9
  char v9; // al
  unsigned int v10; // eax
  unsigned int v11; // r15d
  __int64 v13; // [rsp+30h] [rbp-28h]

  v3 = a2[48];
  v6 = *(_IRP **)(v3 + 72);
  InitializeFunctionSuspendControlRequest(a1, (__int64)a2, a3);
  if ( !(_DWORD)v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 86;
LABEL_7:
      WPP_RECORDER_SF_qq(a2[49], 4u, 3u, v8, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, a2[28], v6);
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  if ( (_DWORD)v7 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 87;
      goto LABEL_7;
    }
LABEL_8:
    v9 = 1;
    goto LABEL_12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(a2[49], 4u, 3u, 0x58u, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, a2[28], v6);
  v9 = 0;
LABEL_12:
  *(_BYTE *)(v3 + 59) = v9;
  LOBYTE(v7) = 1;
  *(_BYTE *)(v3 + 58) = 1;
  v10 = CallNextDriverSync(a1, v6, v7);
  v11 = v10;
  *(_DWORD *)(v3 + 88) = v10;
  *(_BYTE *)(v3 + 58) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = v10;
    WPP_RECORDER_SF_qd(a2[49], 4u, 3u, 0x59u, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, a2[28], v13);
  }
  IoReuseIrp(v6, 0);
  return v11;
}
