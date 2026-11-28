/*
 * XREFs of PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1C0075AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C005BB00 (PciIsFunctionLevelResetSupported.c)
 *     PciIsSecondaryBusResetSupported @ 0x1C006D894 (PciIsSecondaryBusResetSupported.c)
 *     PciQueryParentResetInterface @ 0x1C0075B84 (PciQueryParentResetInterface.c)
 */

__int64 __fastcall PciDeviceResetInterface_QueryBusSpecificResetInfo(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v6; // edi
  _QWORD v8[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v8, 0, sizeof(v8));
  v6 = 0;
  if ( a3 )
  {
    *(_QWORD *)(a3 + 16) = 0LL;
    *(GUID *)a3 = GUID_BUS_TYPE_PCI;
    if ( (int)PciIsFunctionLevelResetSupported(a1) >= 0 )
      *(_QWORD *)(a3 + 16) |= 1uLL;
    if ( (int)PciIsSecondaryBusResetSupported(a1) >= 0 )
      *(_QWORD *)(a3 + 16) |= 4uLL;
    if ( (int)PciQueryParentResetInterface(a1, 3LL, v8) >= 0 )
    {
      if ( v8[8] && WORD1(v8[0]) >= 3u && (v8[5] & 2) != 0 )
        *(_QWORD *)(a3 + 16) |= 2uLL;
      if ( v8[3] )
        ((void (__fastcall *)(_QWORD))v8[3])(v8[1]);
    }
  }
  else
  {
    v6 = -1073741789;
  }
  *a2 = 1;
  return v6;
}
