/*
 * XREFs of PciDeviceResetInterface_DeviceBusSpecificReset @ 0x1C00272C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciQueryParentResetInterface @ 0x1C0075B84 (PciQueryParentResetInterface.c)
 */

__int64 __fastcall PciDeviceResetInterface_DeviceBusSpecificReset(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _BYTE *a4,
        __int64 a5)
{
  unsigned int v9; // edi
  unsigned int ParentResetInterface; // ebp
  __int64 v12; // rcx
  _QWORD v13[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v13, 0, sizeof(v13));
  v9 = 0;
  ParentResetInterface = -1073741637;
  if ( !a3 )
    return 3221225485LL;
  if ( ((a3 - 1) & a3) != 0 )
    return ParentResetInterface;
  v12 = *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1 - *a2;
  if ( *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1 == *a2 )
    v12 = *(_QWORD *)GUID_BUS_TYPE_PCI.Data4 - a2[1];
  if ( v12 )
    return ParentResetInterface;
  if ( (a3 & 1) == 0 && (a3 & 4) == 0 )
  {
    if ( (a3 & 2) != 0 )
    {
      ParentResetInterface = PciQueryParentResetInterface(a1, 3LL, v13);
      if ( (ParentResetInterface & 0x80000000) == 0 )
      {
        if ( v13[8] && WORD1(v13[0]) >= 2u )
          ParentResetInterface = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, _BYTE *, __int64))v13[8])(
                                   v13[1],
                                   &GUID_BUS_TYPE_ACPI,
                                   a3,
                                   a4,
                                   a5);
        else
          ParentResetInterface = -1073741637;
        if ( v13[3] )
          ((void (__fastcall *)(_QWORD))v13[3])(v13[1]);
      }
    }
    return ParentResetInterface;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1960), 2 - ((a3 & 1) != 0), 0) )
    return 2147483665LL;
  if ( (*a4 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x800000000000uLL);
    v9 = 4;
  }
  IoRequestDeviceRemovalForReset(*(_QWORD *)(a1 + 128), v9);
  return 259LL;
}
