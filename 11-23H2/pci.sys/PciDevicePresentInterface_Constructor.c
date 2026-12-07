/*
 * XREFs of PciDevicePresentInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevicePresentInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int16 v5; // cx

  if ( a4 < 0x28u )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)(a5 + 2) = 1;
  *(_QWORD *)(a5 + 32) = PciDevicePresentInterface_DevicePresent;
  v5 = 48;
  *(_QWORD *)(a5 + 16) = PciDevicePresentInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciDevicePresentInterface_Dereference;
  if ( a4 < 0x30u )
  {
    v5 = 40;
  }
  else
  {
    *(_QWORD *)(a5 + 40) = PciDevicePresentInterface_DevicePresentEx;
  }
  *(_WORD *)a5 = v5;
  return 0LL;
}
