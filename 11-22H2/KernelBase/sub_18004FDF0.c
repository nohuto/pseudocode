/*
 * XREFs of sub_18004FDF0 @ 0x18004FDF0
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     sub_18004FCF4 @ 0x18004FCF4 (sub_18004FCF4.c)
 */

signed int __fastcall sub_18004FDF0(unsigned int *a1)
{
  NTSTATUS v1; // eax
  signed int result; // eax

  v1 = sub_18004FCF4(a1);
  result = RtlNtStatusToDosError(v1);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
