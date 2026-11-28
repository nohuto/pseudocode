/*
 * XREFs of ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x1800DDD2C
 * Callers:
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800D15E8 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegGetValueA @ 0x180057630 (RegGetValueA.c)
 *     ?_Tidy@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXXZ @ 0x1800B1C8C (-_Tidy@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@@Z @ 0x1800D10F0 (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800DDC84 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 */

void __fastcall tip2::details::TipRegistryAggregateResultsStorage::_load(
        tip2::details::TipRegistryAggregateResultsStorage *this)
{
  __int64 v2; // r8
  void *v3; // rdx
  PVOID *v4; // rbx
  void *v5; // rax
  PVOID pvData[2]; // [rsp+40h] [rbp-20h] BYREF
  void *v7; // [rsp+50h] [rbp-10h]
  DWORD pcbData; // [rsp+70h] [rbp+10h] BYREF
  DWORD pdwType; // [rsp+78h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+80h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
    pcbData = 0;
    pdwType = 3;
    if ( !RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, 0LL, &pcbData) )
    {
      std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(
        pvData,
        pcbData / 0x18uLL,
        v2);
      RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, pvData[0], &pcbData);
      v4 = (PVOID *)((char *)this + 16);
      if ( v4 != pvData )
      {
        std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy((__int64)v4, v3);
        *v4 = pvData[0];
        v4[1] = pvData[1];
        v5 = v7;
        v7 = 0LL;
        v4[2] = v5;
        *(_OWORD *)pvData = 0LL;
      }
      std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy((__int64)pvData, v3);
    }
    if ( hkey )
      RegCloseKey(hkey);
  }
}
