/*
 * XREFs of PciIsHotplugInD3Supported @ 0x1C0047134
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0001F34 (WPP_RECORDER_SF_qd_ea_1C0001F34.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciSendIoctl @ 0x1C0049908 (PciSendIoctl.c)
 */

bool __fastcall PciIsHotplugInD3Supported(_QWORD *a1)
{
  __int64 v1; // rax
  _DEVICE_OBJECT *v3; // rcx
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+40h] [rbp-38h] BYREF
  GUID v10; // [rsp+44h] [rbp-34h]
  __int64 v11; // [rsp+54h] [rbp-24h]

  v1 = a1[13];
  if ( !v1 || *(_QWORD *)(v1 + 144) )
    return 0;
  v11 = 0LL;
  v3 = (_DEVICE_OBJECT *)a1[33];
  v10 = GUID_DSD_ROOTPORT_SUPPORTS_HOTPLUG_IN_D3;
  v9 = 1214866753;
  v5 = PciSendIoctl(v3, 0x32C038u, &v9, 0x1Cu, 0LL, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      WPP_RECORDER_SF_qd(a1[108], v4, v6, 0x17u, v8);
  }
  return v5 >= 0;
}
