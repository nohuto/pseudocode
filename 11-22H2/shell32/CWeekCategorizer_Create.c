/*
 * XREFs of CWeekCategorizer_Create @ 0x1802DE96C
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D9460 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1802D770C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CWeekCategorizer_Create(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  CBaseCategorizer *v5; // rax
  HINSTANCE v6; // r9
  CBaseCategorizer *v7; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CBaseCategorizer *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    CBaseCategorizer::CBaseCategorizer(v5, &CLSID_WeekCategorizer, (const struct _tagpropertykey *)&PKEY_Week, v6);
    *((_QWORD *)v7 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v7 = &CWeekCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v7 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
    v4 = ((__int64 (__fastcall *)(CBaseCategorizer *, __int64, _QWORD *))CWeekCategorizer::`vftable'{for `IItemCategorizer'})(
           v7,
           a1,
           a2);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
