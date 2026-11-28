/*
 * XREFs of ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x18028DE70
 * Callers:
 *     ?OnGetItemCategory@CAlphaCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18028C870 (-OnGetItemCategory@CAlphaCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPRO.c)
 *     ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18028C9A0 (-OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPR.c)
 *     ?OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18028CBF0 (-OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUt.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UICategoryDescription@@@@YAXPEAPEAUICategoryDescription@@@Z @ 0x1802889BC (--$SafeRelease@UICategoryDescription@@@@YAXPEAPEAUICategoryDescription@@@Z.c)
 *     ??$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802889F4 (--$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x18028AF58 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x18028DE08 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x18028DFF0 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x18028ECEC (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 */

__int64 __fastcall CDetailCategorizer::_AddCategory(
        CDetailCategorizer *this,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4)
{
  unsigned __int64 v5; // r9
  int updated; // ebx
  struct ICategoryDescription *v10; // rsi
  LPWSTR lpsz; // [rsp+30h] [rbp-58h] BYREF
  struct ICategoryDescription *v13; // [rsp+38h] [rbp-50h] BYREF
  struct ICategoryDescription *v14; // [rsp+40h] [rbp-48h] BYREF

  *a4 = -10;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  updated = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, v5, 1LL, &lpsz);
  if ( updated >= 0 )
  {
    CharLowerW(lpsz);
    if ( (int)CHashTable<ICategoryDescription,unsigned short>::GetPtr(
                (CDetailCategorizer *)((char *)this + 160),
                (const unsigned __int8 *)lpsz,
                (unsigned __int8 *)&v13) < 0 )
    {
      updated = CDetailCategorizer::_AddCategoryForValue(this, lpsz, a2, a3, a4);
      goto LABEL_12;
    }
    v10 = v13;
    updated = CDetailCategorizer::_UpdateCategoryForValue(this, v13, a3, &v14);
    if ( updated < 0 )
    {
LABEL_12:
      LocalFree(lpsz);
      return (unsigned int)updated;
    }
    if ( v14 )
    {
      updated = CHashTable<ICategoryDescription,unsigned short>::SetPtr(
                  (CDetailCategorizer *)((char *)this + 160),
                  (const unsigned __int8 *)lpsz,
                  (__int64)v14);
      if ( updated < 0 )
      {
LABEL_10:
        SafeRelease<ICategoryDescription>((__int64 *)&v14);
        goto LABEL_12;
      }
      (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)v10 + 16LL))(v10);
      v10 = v14;
      v14 = 0LL;
      SafeRelease<ICategoryDescriptionArray>((__int64 *)this + 13);
    }
    updated = (*(__int64 (__fastcall **)(struct ICategoryDescription *, unsigned int *))(*(_QWORD *)v10 + 24LL))(
                v10,
                a4);
    goto LABEL_10;
  }
  return (unsigned int)updated;
}
