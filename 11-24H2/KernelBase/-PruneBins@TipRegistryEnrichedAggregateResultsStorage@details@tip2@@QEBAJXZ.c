/*
 * XREFs of ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017437C
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175D4C (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C68 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z @ 0x18017276C (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z.c)
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z @ 0x180172CE8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEA.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180173E28 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::PruneBins(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this)
{
  unsigned int v1; // ebx
  LSTATUS v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int64 v5; // rbx
  char *v6; // r14
  tip2::details::TipRegistryEnrichedAggregateResultsStorage *v7; // rcx
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  LSTATUS v10; // eax
  LSTATUS v11; // edi
  char *v13[2]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HKEY v16; // [rsp+60h] [rbp+20h] BYREF

  v1 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v16 = 0LL;
    v2 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::OpenRootKey((__int64)this, &v16);
    v1 = v2;
    if ( v2 >= 0 )
    {
      v13[0] = 0LL;
      v13[1] = 0LL;
      v14 = 0LL;
      v4 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::EnumerateHourBins(v3, v16, v13);
      v1 = v4;
      if ( v4 >= 0 )
      {
        v5 = v14;
        if ( v14 > 0x1E
          && (v6 = v13[0],
              std::_Sort_unchecked<unsigned int *,std::less<void>>(
                v13[0],
                &v13[0][4 * v14],
                (__int64)(4 * v14) >> 2,
                0LL),
              v8 = v5 - 30,
              v9 = 0LL,
              v8) )
        {
          while ( 1 )
          {
            v10 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(
                    v7,
                    v16,
                    (unsigned __int16 *)*(unsigned int *)&v6[4 * v9]);
            v11 = v10;
            if ( v10 < 0 )
              break;
            if ( ++v9 >= v8 )
              goto LABEL_11;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x153,
            (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
            (const char *)(unsigned int)v10);
          tip2::vector_nothrow<unsigned int>::clear((__int64)v13);
          v1 = v11;
        }
        else
        {
LABEL_11:
          tip2::vector_nothrow<unsigned int>::clear((__int64)v13);
          v1 = 0;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
          (const char *)(unsigned int)v4);
        tip2::vector_nothrow<unsigned int>::clear((__int64)v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x144,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)(unsigned int)v2);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v1);
  }
  return v1;
}
