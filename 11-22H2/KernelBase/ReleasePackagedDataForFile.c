/*
 * XREFs of ReleasePackagedDataForFile @ 0x18016B280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800034AC @ 0x1800034AC (sub_1800034AC.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

BOOLEAN __fastcall ReleasePackagedDataForFile(_QWORD *P)
{
  BOOLEAN result; // al

  if ( P )
  {
    sub_1800034AC(P);
    return AppXFreeMemory_0(P);
  }
  return result;
}
