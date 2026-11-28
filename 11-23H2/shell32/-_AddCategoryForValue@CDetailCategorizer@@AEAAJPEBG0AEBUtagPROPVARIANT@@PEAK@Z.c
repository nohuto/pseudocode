/*
 * XREFs of ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x1802DC4E0
 * Callers:
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x1802DC360 (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801A5D02 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     DPA_DeletePtr @ 0x1801E01C4 (DPA_DeletePtr.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AddPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@@Z @ 0x1802D798C (-AddPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@@Z.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x1802D7F4C (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x1802D81D8 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

__int64 __fastcall CDetailCategorizer::_AddCategoryForValue(
        CDetailCategorizer *this,
        char *a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4,
        unsigned int *a5)
{
  unsigned __int64 v7; // r9
  int appended; // ebx
  HLOCAL v10; // rdi
  const unsigned __int16 *v11; // rdx
  int FilterConditionValue; // eax
  int v13; // esi
  PVOID v14; // rax
  unsigned __int16 *v16; // [rsp+28h] [rbp-50h]
  struct IFilterCondition **v17; // [rsp+30h] [rbp-48h]
  int i[2]; // [rsp+58h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-18h] BYREF

  v7 = -1LL;
  *a5 = -10;
  do
    ++v7;
  while ( *(_WORD *)&a2[2 * v7] );
  appended = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, v7, 1LL, (STRSAFE_LPWSTR *)&hMem);
  if ( appended >= 0 )
  {
    v10 = hMem;
    appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                 (HDPA *)this + 19,
                 hMem,
                 i);
    if ( appended >= 0 )
    {
      v10 = 0LL;
      FilterConditionValue = CreateFilterConditionValueEx(
                               a3,
                               v11,
                               (const struct _tagpropertykey *)((char *)this + 24),
                               1u,
                               a4,
                               v16,
                               (struct IFilterCondition **)&hMem);
      v13 = i[0];
      appended = FilterConditionValue;
      if ( FilterConditionValue < 0 )
        goto LABEL_11;
      appended = CreateCategoryDescriptionWithLayoutPattern(
                   i[0],
                   a4,
                   (const struct _tagpropertykey *)((char *)this + 24),
                   CATINFO_NORMAL,
                   (struct IFilterCondition *)hMem,
                   0LL,
                   (const unsigned __int16 *)v17,
                   (struct ICategoryDescription **)i);
      if ( appended >= 0 )
      {
        appended = CHashTable<ICategoryDescription,unsigned short>::AddPtr(
                     (CDetailCategorizer *)((char *)this + 160),
                     (const unsigned __int8 *)a2,
                     *(__int64 *)i);
        if ( appended >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 8LL))(*(_QWORD *)i);
          *a5 = v13;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 16LL))(*(_QWORD *)i);
      }
      (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      if ( appended < 0 )
      {
LABEL_11:
        v14 = DPA_DeletePtr(*((HDPA *)this + 19), v13);
        LocalFree(v14);
      }
    }
    LocalFree(v10);
  }
  return (unsigned int)appended;
}
