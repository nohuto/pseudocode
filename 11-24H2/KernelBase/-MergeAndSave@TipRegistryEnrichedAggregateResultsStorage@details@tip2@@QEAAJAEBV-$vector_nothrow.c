/*
 * XREFs of ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x180173914
 * Callers:
 *     ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z @ 0x180176434 (-SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV-$vector_nothrow@UEnrichedAggregateRepo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E69C (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180173E28 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::MergeAndSave(
        unsigned int *a1,
        __int64 *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 i; // rcx
  unsigned int v10; // eax
  int v11; // eax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned int v15; // r10d
  _DWORD *v16; // r9
  int v17; // eax
  unsigned int v18; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY v20; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    result = a2[2];
    if ( !result )
      return result;
    v7 = *a2;
    v8 = v7 + 36 * result;
    if ( v7 != v8 )
    {
      for ( i = v7 + 36; i != v8; i += 36LL )
      {
        v10 = *(_DWORD *)(v7 + 24);
        if ( *(_DWORD *)(i + 24) == v10 )
        {
          if ( tip2::operator<(i, v7) )
            goto LABEL_9;
        }
        else if ( *(_DWORD *)(i + 24) < v10 )
        {
LABEL_9:
          if ( i == v8 )
            break;
          v2 = -2147024809;
          v5 = 237LL;
          goto LABEL_3;
        }
        v7 += 36LL;
      }
    }
    v20 = 0LL;
    v11 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::OpenRootKey(a1, &v20);
    v2 = v11;
    if ( v11 >= 0 )
    {
      v12 = a2[2];
      v13 = 0LL;
      if ( v12 )
      {
        while ( 1 )
        {
          v14 = v13 + 1;
          v15 = *(_DWORD *)(*a2 + 36 * v13 + 24);
          if ( v13 + 1 < v12 )
          {
            v16 = (_DWORD *)(*a2 + 4 * (v14 + 8 * v14 + 6));
            do
            {
              if ( *v16 != v15 )
                break;
              ++v14;
              v16 += 9;
            }
            while ( v14 < v12 );
          }
          v17 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::MergeAndSaveHourBin(
                  a1,
                  v20,
                  v15,
                  a2,
                  v13,
                  v14);
          v18 = v17;
          if ( v17 < 0 )
            break;
          v12 = a2[2];
          v13 = v14;
          if ( v14 >= v12 )
            goto LABEL_23;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x101,
          (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
          (const char *)(unsigned int)v17);
        v2 = v18;
      }
      else
      {
LABEL_23:
        v2 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)(unsigned int)v11);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
  }
  else
  {
    v5 = 228LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v2);
  }
  return v2;
}
