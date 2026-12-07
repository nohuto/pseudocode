/*
 * XREFs of ?Release@CCategoryDescription@@UEAAKXZ
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z
 * Callees:
 *     ??1CCategoryDescription@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCategoryDescription::Release(CCategoryDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v2 && this )
  {
    CCategoryDescription::~CCategoryDescription(this);
    operator delete(this);
  }
  return v2;
}
