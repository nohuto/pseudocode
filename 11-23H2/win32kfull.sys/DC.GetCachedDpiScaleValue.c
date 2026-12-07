/*
 * XREFs of ?GetCachedDpiScaleValue@DC@@QEBAJXZ
 * Callers:
 *     GreGetDCDpiScaleValue
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::GetCachedDpiScaleValue(DC *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 122) + 136LL);
}
