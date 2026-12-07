/*
 * XREFs of ?IsXUsbDevicePresent@@YA_NXZ
 * Callers:
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

char IsXUsbDevicePresent(void)
{
  int v0; // esi
  char v1; // di
  size_t v2; // rax
  WCHAR *v3; // rax
  WCHAR *v4; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  ULONG pulLen; // [rsp+40h] [rbp+8h] BYREF

  pulLen = 0;
  v0 = 0;
  v1 = 1;
  while ( 1 )
  {
    if ( CM_Get_Device_Interface_List_SizeW(&pulLen, (LPGUID)&InterfaceClassGuid, 0LL, 0) )
    {
      return 0;
    }
    v2 = 2LL * pulLen;
    if ( !is_mul_ok(pulLen, 2uLL) )
    {
      v2 = -1LL;
    }
    v3 = (WCHAR *)operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    if ( !v3 )
    {
LABEL_14:
      operator delete[]((__int64)v4);
      return 0;
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW((LPGUID)&InterfaceClassGuid, 0LL, v3, pulLen, 0);
    if ( !Device_Interface_ListW )
    {
      break;
    }
    if ( Device_Interface_ListW != 26 )
    {
      goto LABEL_14;
    }
    operator delete[]((__int64)v4);
    if ( ++v0 >= 4 )
    {
      return 0;
    }
  }
  if ( !pulLen || !*v4 )
  {
    v1 = 0;
  }
  operator delete[]((__int64)v4);
  return v1;
}
