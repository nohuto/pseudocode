/*
 * XREFs of AddSIDToBoundaryDescriptor @ 0x180088980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall AddSIDToBoundaryDescriptor(HANDLE *BoundaryDescriptor, PSID RequiredSid)
{
  int v2; // eax

  v2 = RtlAddSIDToBoundaryDescriptor((POBJECT_BOUNDARY_DESCRIPTOR *)BoundaryDescriptor, RequiredSid);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
