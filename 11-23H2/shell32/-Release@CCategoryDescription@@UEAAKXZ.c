/*
 * XREFs of ?Release@CCategoryDescription@@UEAAKXZ @ 0x1802DBC40
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x1802D7F4C (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategoryDescription@@AEAA@XZ @ 0x1802D7464 (--1CCategoryDescription@@AEAA@XZ.c)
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
