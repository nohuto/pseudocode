/*
 * XREFs of TunneledUsb4PortHackShouldUseComponentRelation @ 0x1C00171E4
 * Callers:
 *     Usb4AddPoFxRelation @ 0x1C006A6F0 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C006A8F4 (Usb4CleanUpPoFxRelation.c)
 * Callees:
 *     <none>
 */

bool __fastcall TunneledUsb4PortHackShouldUseComponentRelation(__int64 a1)
{
  return _bittest64((const signed __int64 *)(a1 + 728), 0x28u) && *(_DWORD *)(a1 + 396) < 5;
}
