/*
 * XREFs of ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18028E6D0
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x18028B9D0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAJPEBUtagENUMTYPE_MERGEITEM@@PEAH@Z @ 0x18028964C (-AppendItem@-$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAJPEBUtagENUMTYPE_MERGEITEM@@PEAH@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x180289DF0 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CTypeListCategorizer::_EnumTypeList(CBaseCategorizer *this, __int64 *a2, HDSA *a3)
{
  HDSA v6; // rax
  int appended; // ebx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // rax
  void *v12; // rcx
  LPVOID v14[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct IFilterCondition *v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h]
  int cItemGrow; // [rsp+60h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64 *, int *))(*a2 + 24))(a2, &cItemGrow) >= 0 && cItemGrow )
  {
    v6 = DSA_Create(24, cItemGrow);
    *a3 = v6;
    if ( v6 )
    {
      appended = CBaseCategorizer::CreateUnspecifiedFilter(this, 0LL, &v17);
      if ( appended >= 0 )
      {
        v18 = -10;
        appended = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, LPVOID *))(*(_QWORD *)v17 + 64LL))(
                     v17,
                     0LL,
                     &pv);
        if ( appended >= 0 )
        {
          appended = CDSA_Base<tagENUMTYPE_MERGEITEM>::AppendItem(a3, &pv);
          if ( appended < 0 )
          {
            v8 = pv;
          }
          else
          {
            v17 = 0LL;
            v8 = 0LL;
            pv = 0LL;
          }
          CoTaskMemFree(v8);
          SafeRelease<IFilterCondition>((__int64 *)&v17);
        }
      }
      v9 = 0LL;
      while ( appended >= 0 )
      {
        if ( (unsigned int)v9 >= cItemGrow )
          return (unsigned int)appended;
        v10 = v9 + 1;
        v15 = 0LL;
        v11 = *a2;
        v15 = (unsigned int)(v9 + 1);
        *(_OWORD *)v14 = 0LL;
        appended = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, LPVOID *))(v11 + 40))(
                     a2,
                     v9,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     &v14[1]);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v14[1] + 64LL))(v14[1], 0LL, v14);
          if ( appended >= 0 )
          {
            appended = CDSA_Base<tagENUMTYPE_MERGEITEM>::AppendItem(a3, v14);
            if ( appended < 0 )
            {
              v12 = v14[0];
            }
            else
            {
              v14[1] = 0LL;
              v12 = 0LL;
              v14[0] = 0LL;
            }
            CoTaskMemFree(v12);
          }
          SafeRelease<IFilterCondition>((__int64 *)&v14[1]);
        }
        v9 = v10;
      }
      if ( *a3 )
      {
        DSA_DestroyCallback(*a3, (PFNDAENUMCALLBACK)DSA_ClearENUMTYPE_MERGEITEM, 0LL);
        *a3 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
