/*
 * XREFs of ??1CAggregateMultipleValues@@AEAA@XZ @ 0x18041B758
 * Callers:
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x18041E260 (-Release@CAggregateMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ??$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z @ 0x18041B534 (--$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z.c)
 */

void __fastcall CAggregateMultipleValues::~CAggregateMultipleValues(CAggregateMultipleValues *this)
{
  *(_QWORD *)this = &CAggregateMultipleValues::`vftable';
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
  SafeRelease<IMultipleValues>((__int64 *)this + 2);
}
