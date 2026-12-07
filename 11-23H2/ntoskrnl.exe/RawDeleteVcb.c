/*
 * XREFs of RawDeleteVcb
 * Callers:
 *     RawCheckForDeleteVolume
 *     RawInitiateDeleteVolume
 * Callees:
 *     IoDeleteDevice
 *     ObfDereferenceObject
 */

void __fastcall RawDeleteVcb(__int64 a1)
{
  ObfDereferenceObject(*(PVOID *)(a1 + 184));
  IoDeleteDevice((PDEVICE_OBJECT)(a1 - 336));
}
