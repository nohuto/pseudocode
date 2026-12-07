/*
 * XREFs of ?Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     SHLocalStrDupW
 */

__int64 __fastcall CCategoryDescription::Initialize(
        CCategoryDescription *this,
        const struct tagPROPVARIANT *a2,
        struct IFilterCondition *a3,
        const unsigned __int16 *a4)
{
  HRESULT v7; // edi

  v7 = PropVariantCopy((PROPVARIANT *)((char *)this + 56), a2);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      *((_QWORD *)this + 1) = a3;
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    else
    {
      return (unsigned int)SHLocalStrDupW(a4, (PWSTR *)this + 2);
    }
  }
  return (unsigned int)v7;
}
