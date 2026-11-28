/*
 * XREFs of ?SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z @ 0x180176600
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175D4C (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 * Callees:
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180173E28 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::SetNextRunTimestamp(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this,
        unsigned __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  LSTATUS v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  v3 = *(_DWORD *)this;
  if ( *(int *)this < 0 )
  {
    v4 = 215LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v3);
    return v3;
  }
  if ( Data > 0xD6BF94D5E5LL )
  {
    v3 = -2147024809;
    v4 = 216LL;
    goto LABEL_3;
  }
  hKey = 0LL;
  v5 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::OpenRootKey((__int64)this, &hKey);
  v3 = v5;
  if ( v5 >= 0 )
  {
    v6 = RegSetValueExW(hKey, L"NextReportTimestamp", 0, 0xBu, (const BYTE *)&Data, 8u);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v3 = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)(unsigned int)v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v3;
}
