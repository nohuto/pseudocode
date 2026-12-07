/*
 * XREFs of ApiSetEditionIsHotKey
 * Callers:
 *     ?LowLevelHexNumpad@@YAXGEHG@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsHotKey(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028E7F0 && (int)qword_1C028E7F0() >= 0 && qword_1C028E7F8 )
  {
    return (unsigned int)qword_1C028E7F8(a1, a2);
  }
  return v2;
}
