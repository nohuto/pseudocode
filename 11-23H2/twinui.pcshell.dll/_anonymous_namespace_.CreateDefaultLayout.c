/*
 * XREFs of _anonymous_namespace_::CreateDefaultLayout
 * Callers:
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall anonymous_namespace_::CreateDefaultLayout(_QWORD *a1, char a2)
{
  _QWORD *v4; // rax
  void **v5; // rcx

  v4 = operator new(8LL);
  v5 = &TopBottomSnapLayout::`vftable';
  if ( !a2 )
  {
    v5 = &DefaultSnapLayout::`vftable';
  }
  *v4 = v5;
  *a1 = v4;
  return a1;
}
