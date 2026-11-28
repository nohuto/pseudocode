/*
 * XREFs of ??1CAggregateMultipleValues@@AEAA@XZ @ 0x18039A4E0
 * Callers:
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x18039CF60 (-Release@CAggregateMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z @ 0x18039A2BC (--$SafeRelease@UIMultipleValues@@@@YAXPEAPEAUIMultipleValues@@@Z.c)
 */

void __fastcall CAggregateMultipleValues::~CAggregateMultipleValues(CAggregateMultipleValues *this)
{
  *(_QWORD *)this = &CAggregateMultipleValues::`vftable';
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 3);
  SafeRelease<IMultipleValues>((__int64 *)this + 2);
}
