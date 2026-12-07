/*
 * XREFs of ??1CAggregateMultipleValues@@AEAA@XZ
 * Callers:
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 */

void __fastcall CAggregateMultipleValues::~CAggregateMultipleValues(CAggregateMultipleValues *this)
{
  *(_QWORD *)this = &CAggregateMultipleValues::`vftable';
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
  SafeRelease<IMultipleValues>((__int64 *)this + 2);
}
