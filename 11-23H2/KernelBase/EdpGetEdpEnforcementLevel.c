/*
 * XREFs of EdpGetEdpEnforcementLevel @ 0x18004FCE0
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     EdpGetEdpEnforcementLevel2 @ 0x18004FBE4 (EdpGetEdpEnforcementLevel2.c)
 */

signed int __fastcall EdpGetEdpEnforcementLevel(unsigned int *a1)
{
  NTSTATUS EdpEnforcementLevel2; // eax
  signed int result; // eax

  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(a1);
  result = RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
