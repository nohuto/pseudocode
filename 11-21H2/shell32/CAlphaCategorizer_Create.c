/*
 * XREFs of CAlphaCategorizer_Create @ 0x18028F128
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028A70C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CAlphabeticalCategorizer_CreateInstance @ 0x18028F210 (CAlphabeticalCategorizer_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x180288B30 (--0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x18028B6A0 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 */

__int64 __fastcall CAlphaCategorizer_Create(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  CDetailCategorizer *v7; // rax
  const struct _GUID *v8; // rdx
  HINSTANCE v9; // r9
  CDetailCategorizer *v10; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CDetailCategorizer *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v7;
  if ( v7 )
  {
    CDetailCategorizer::CDetailCategorizer(v7, v8, a1, v9);
    *((_QWORD *)v10 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v10 = &CAlphaCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v10 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
    v6 = CDetailCategorizer::Initialize((HDPA *)v10);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CDetailCategorizer *, __int64, _QWORD *))v10)(v10, a2, a3);
    (*(void (__fastcall **)(CDetailCategorizer *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
