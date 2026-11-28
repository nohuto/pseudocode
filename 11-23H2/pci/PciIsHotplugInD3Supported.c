/*
 * XREFs of PciIsHotplugInD3Supported @ 0x1C007D4FC
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0016A1C (WPP_RECORDER_SF_qD.c)
 *     PciSendIoctl @ 0x1C004C8FC (PciSendIoctl.c)
 */

bool __fastcall PciIsHotplugInD3Supported(_QWORD *a1)
{
  __int64 v1; // rax
  _DEVICE_OBJECT *v3; // rcx
  int v4; // edi
  int v6; // [rsp+40h] [rbp-38h] BYREF
  GUID v7; // [rsp+44h] [rbp-34h]
  __int64 v8; // [rsp+54h] [rbp-24h]

  v1 = a1[13];
  if ( !v1 || *(_QWORD *)(v1 + 144) )
    return 0;
  v8 = 0LL;
  v3 = (_DEVICE_OBJECT *)a1[33];
  v7 = GUID_DSD_ROOTPORT_SUPPORTS_HOTPLUG_IN_D3;
  v6 = 1214866753;
  v4 = PciSendIoctl(v3, 0x32C038u, &v6, 0x1Cu, 0LL, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qD(a1[108], 4u, 5u, 0x17u, (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids, a1, v4);
  }
  return v4 >= 0;
}
