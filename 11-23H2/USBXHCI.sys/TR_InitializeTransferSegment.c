/*
 * XREFs of TR_InitializeTransferSegment
 * Callers:
 *     TR_InitializeTransferRing
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall TR_InitializeTransferSegment(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v11[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  __int128 v13; // [rsp+50h] [rbp-38h]
  __int64 v14; // [rsp+60h] [rbp-28h]
  int v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+6Ch] [rbp-1Ch]
  __int64 v17; // [rsp+70h] [rbp-18h]

  v12 = 0LL;
  v2 = *(_QWORD *)(a1 + 288);
  v16 = 0;
  *(_DWORD *)v11 = 0;
  v13 = 0LL;
  v14 = v2;
  v4 = *(_QWORD *)(a2 + 24);
  v15 = 42;
  v17 = v4;
  v5 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 112LL), &v12, 48LL, v11, 4);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = v11[0];
    if ( *(int *)v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
          2u,
          0xEu,
          0x1Du,
          (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v6,
            v7,
            v8,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
            127,
            "TransferRingInitializeSegment Failed");
        }
      }
      LOBYTE(v5) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v5 )
      {
        __debugbreak();
      }
    }
  }
  return v5;
}
