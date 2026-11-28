/*
 * XREFs of SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0016770
 * Callers:
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FCAC (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x1C0006BE0 (UsbcAcquireRemoveLock.c)
 *     SetCompletionRoutine @ 0x1C0006CF0 (SetCompletionRoutine.c)
 *     InitializeFunctionSuspendControlRequest @ 0x1C00162E0 (InitializeFunctionSuspendControlRequest.c)
 */

int __fastcall SendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  int v8; // edx
  char v9; // di
  _UNKNOWN **v10; // rax
  __int64 v11; // r15
  _IRP *v12; // r14
  unsigned __int16 v13; // r9

  v9 = 0;
  if ( (int)UsbcAcquireRemoveLock(a1, 1380341586, SendSetFeatureControlRequestForFunctionSuspend) >= 0 )
  {
    v11 = a2[48];
    v12 = *(_IRP **)(v11 + 72);
    InitializeFunctionSuspendControlRequest(a1, (__int64)a2, a4);
    SetCompletionRoutine(
      a2[49],
      *(_DEVICE_OBJECT **)(a1 + 32),
      v12,
      (IO_COMPLETION_ROUTINE *)CompletionForSuspendControlRequest,
      a2);
    if ( a4 )
    {
      if ( a4 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qq(
            a2[49],
            4u,
            3u,
            0x5Du,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
            a2[28],
            v12);
        goto LABEL_14;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 92;
        goto LABEL_10;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 91;
LABEL_10:
      WPP_RECORDER_SF_qq(a2[49], 4u, 3u, v13, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, a2[28], v12);
    }
    v9 = 1;
LABEL_14:
    *(_BYTE *)(v11 + 59) = v9;
    *(_BYTE *)(v11 + 58) = 1;
    *(_QWORD *)(v11 + 96) = a3;
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    LODWORD(v10) = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v12);
    return (int)v10;
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    LODWORD(v10) = WPP_RECORDER_SF_(
                     *(_QWORD *)(a1 + 1376),
                     v8,
                     8,
                     90,
                     (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  }
  return (int)v10;
}
