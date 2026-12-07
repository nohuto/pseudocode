/*
 * XREFs of AcpiTranslatePepDeviceControlResources
 * Callers:
 *     <none>
 * Callees:
 *     AcpiTranslatePepDeviceControlResourcesInternal
 */

__int64 __fastcall AcpiTranslatePepDeviceControlResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return AcpiTranslatePepDeviceControlResourcesInternal(
           *(_QWORD *)(RootDeviceExtension + 768),
           *(_BYTE **)(a1 + 16),
           *(_DWORD *)(a1 + 24),
           a4,
           *(void **)(a1 + 32),
           (unsigned int *)(a1 + 40));
}
