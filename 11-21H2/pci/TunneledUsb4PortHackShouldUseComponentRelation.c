/*
 * XREFs of TunneledUsb4PortHackShouldUseComponentRelation @ 0x1C000E284
 * Callers:
 *     Usb4AddPoFxRelation @ 0x1C0069440 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C0069634 (Usb4CleanUpPoFxRelation.c)
 * Callees:
 *     <none>
 */

bool __fastcall TunneledUsb4PortHackShouldUseComponentRelation(__int64 a1)
{
  return _bittest64((const signed __int64 *)(a1 + 728), 0x28u) && *(int *)(a1 + 396) < 5;
}
