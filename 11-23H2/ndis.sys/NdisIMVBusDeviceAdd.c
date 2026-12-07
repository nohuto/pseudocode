/*
 * XREFs of NdisIMVBusDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIMVBusIsValidInput@@YAEPEAXPEBU_NDIS_VBUS_DEVICE_CHARACTERISTICS@@@Z
 *     ?ndisVBusVirtMiniAdd@@YAJPEBU_UNICODE_STRING@@00@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqd
 */

__int64 __fastcall NdisIMVBusDeviceAdd(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // edi
  char v6[4]; // [rsp+38h] [rbp-10h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x26u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      a2);
  }
  if ( ndisIMVBusIsValidInput(a1, (const struct _NDIS_VBUS_DEVICE_CHARACTERISTICS *)a2) )
  {
    v4 = ndisVBusVirtMiniAdd(
           (const struct _UNICODE_STRING *)(a2 + 8),
           (const struct _UNICODE_STRING *)(a2 + 24),
           (const struct _UNICODE_STRING *)(a2 + 72));
  }
  else
  {
    v4 = -1073741811;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v4;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x27u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      a2,
      *(_DWORD *)v6);
  }
  return v4;
}
