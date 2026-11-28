/*
 * XREFs of PciGetParentUSB4DvsecPortType @ 0x1C0049044
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0051280 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     <none>
 */

char __fastcall PciGetParentUSB4DvsecPortType(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rcx
  char result; // al

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  result = 0;
  if ( v2 && *(_WORD *)(v2 + 932) && *(_WORD *)(v2 + 936) == 35 )
  {
    *a2 = *(_DWORD *)(v2 + 948);
    return 1;
  }
  return result;
}
