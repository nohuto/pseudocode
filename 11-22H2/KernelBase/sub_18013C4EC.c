/*
 * XREFs of sub_18013C4EC @ 0x18013C4EC
 * Callers:
 *     CreateIoRing @ 0x18013CE70 (CreateIoRing.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_18013C518 @ 0x18013C518 (sub_18013C518.c)
 */

BOOLEAN __fastcall sub_18013C4EC(_QWORD *a1)
{
  void *v1; // rbx
  BOOLEAN result; // al

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_18013C518(*a1);
    return AppXFreeMemory_0(v1);
  }
  return result;
}
