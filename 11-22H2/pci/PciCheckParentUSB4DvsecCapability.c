/*
 * XREFs of PciCheckParentUSB4DvsecCapability @ 0x1C0049008
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0050CE0 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciCheckParentUSB4DvsecCapability(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 144);
  return v1 && (v2 = *(_QWORD *)(v1 + 144)) != 0 && *(_WORD *)(v2 + 932) && *(_WORD *)(v2 + 936) == 35;
}
