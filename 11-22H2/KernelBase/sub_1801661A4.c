/*
 * XREFs of sub_1801661A4 @ 0x1801661A4
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     sub_180086AEC @ 0x180086AEC (sub_180086AEC.c)
 */

char __fastcall sub_1801661A4(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  char result; // al

  v1 = *a1;
  if ( v1 )
    return sub_180086AEC(v1);
  return result;
}
