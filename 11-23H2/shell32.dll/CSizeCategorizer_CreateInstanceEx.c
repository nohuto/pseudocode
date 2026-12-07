/*
 * XREFs of CSizeCategorizer_CreateInstanceEx
 * Callers:
 *     CDriveSizeCategorizer_CreateInstance
 *     CSizeCategorizer_CreateInstance
 * Callees:
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSizeCategorizer_CreateInstanceEx(struct _tagpropertykey *a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  CBaseCategorizer *v9; // rax
  HINSTANCE v10; // r9
  CBaseCategorizer *v11; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CBaseCategorizer *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    CBaseCategorizer::CBaseCategorizer(v9, &CLSID_SizeCategorizer, a1, v10);
    *((_DWORD *)v11 + 38) = a2;
    *((_QWORD *)v11 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v11 = &CSizeCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v11 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
    v8 = ((__int64 (__fastcall *)(CBaseCategorizer *, __int64, _QWORD *))CSizeCategorizer::`vftable'{for `IItemCategorizer'})(
           v11,
           a3,
           a4);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v8;
}
