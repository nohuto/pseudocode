/*
 * XREFs of ??0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z @ 0x1802D7938
 * Callers:
 *     CTypeListCategorizer_CreateInstance @ 0x1802DE8B0 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1802D770C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
CTypeListCategorizer *__fastcall CTypeListCategorizer::CTypeListCategorizer(
        CTypeListCategorizer *this,
        const struct _tagpropertykey *a2,
        int a3,
        struct IUnknown *a4)
{
  __int64 v6; // r9
  _QWORD *v7; // rcx

  CBaseCategorizer::CBaseCategorizer(this, &CLSID_TypeListCategorizer, a2, (HINSTANCE)a4);
  v7[1] = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  v7[2] = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v7[19] = 0LL;
  *v7 = &CTypeListCategorizer::`vftable'{for `IItemCategorizer'};
  v7[1] = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  v7[2] = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v7[21] = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *((_DWORD *)this + 36) = a3;
  return this;
}
