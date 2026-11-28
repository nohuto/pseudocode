/*
 * XREFs of ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18042A82C
 * Callers:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18042A1FC (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18036D16C (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetAppliedFilters(CSuggestFilterWorker *this, struct IFilterCondition **a2)
{
  int FilterProperty; // edi
  struct IFilterCondition *v5; // rbx
  struct IFilterCondition *v7; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v8; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  FilterProperty = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 15) + 32LL))(
                     *((_QWORD *)this + 15),
                     0LL,
                     &v8);
  if ( FilterProperty >= 0 )
  {
    FilterProperty = GetFilterProperty(*((const ITEMIDLIST **)this + 13), 0LL, &v8, &v7);
    if ( FilterProperty >= 0 )
    {
      v5 = v7;
      FilterProperty = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, struct IFilterCondition **))v7)(
                         v7,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         a2);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)FilterProperty;
}
