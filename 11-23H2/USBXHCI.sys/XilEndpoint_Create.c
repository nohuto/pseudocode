/*
 * XREFs of XilEndpoint_Create
 * Callers:
 *     Endpoint_Create
 * Callees:
 *     WPP_RECORDER_SF_sds
 *     XilEndpoint_CreateSecureObject
 *     XilEndpoint_FreeResources
 */

__int64 __fastcall XilEndpoint_Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  int SecureObject; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-28h]

  v4 = a1 + 1320;
  *(_QWORD *)(a1 + 1352) = a1;
  v6 = *(_QWORD *)a1;
  v7 = *(unsigned int *)(*(_QWORD *)a1 + 604LL);
  if ( (_DWORD)v7 )
  {
    v7 = (unsigned int)(v7 - 1);
    if ( (unsigned int)v7 < 2 )
    {
      *(_BYTE *)(a1 + 1344) = 1;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v6,
          v7,
          a4,
          v13,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
          44,
          "Unknown DMA Mode");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1344) = 0;
  }
  if ( !*(_BYTE *)(v4 + 24) )
  {
    *(_QWORD *)v4 = a1;
    *(_BYTE *)(v4 + 8) = 0;
    return 0;
  }
  SecureObject = XilEndpoint_CreateSecureObject((_QWORD *)v4, v6, v7, a4);
  if ( SecureObject >= 0 )
  {
    *(_BYTE *)(v4 + 16) = *(_BYTE *)(v4 + 24);
    *(_QWORD *)(v4 + 8) = a1;
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sds(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      v11,
      v12,
      v13,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
      58,
      "XilEndpoint_CreateSecureObject failed");
  }
  if ( !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  XilEndpoint_FreeResources(v4);
  return (unsigned int)SecureObject;
}
