/*
 * XREFs of CStorageProviderStatusCategorizer_CreateInstance @ 0x18028FAB8
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028A70C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x180288A2C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CStorageProviderStatusCategorizer_CreateInstance(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  CBaseCategorizer *v6; // rax
  HINSTANCE v7; // r9
  CBaseCategorizer *v8; // rdi
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v6 = (CBaseCategorizer *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    CBaseCategorizer::CBaseCategorizer(v6, &CLSID_StorageProviderStatusCategorizer, a1, v7);
    *((_QWORD *)v8 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v8 = &CStorageProviderStatusCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v8 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
    v9 = ((__int64 (__fastcall *)(CBaseCategorizer *, __int64, _QWORD *))CStorageProviderStatusCategorizer::`vftable'{for `IItemCategorizer'})(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xABD,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      (const char *)0x8007000ELL);
  }
  return v9;
}
