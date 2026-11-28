/*
 * XREFs of ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x180060070
 * Callers:
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x18005FEC0 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 * Callees:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegGetValueA @ 0x180060200 (RegGetValueA.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x180061280 (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 *     ?_Tidy@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEAAXXZ @ 0x1800612B0 (-_Tidy@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@detail.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall tip::details::TipRegistryAggregateResultsStorage::_load(
        tip::details::TipRegistryAggregateResultsStorage *this)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  void *pvData; // rsi
  __int128 v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+50h] [rbp-10h]
  DWORD pcbData; // [rsp+90h] [rbp+30h] BYREF
  DWORD pdwType; // [rsp+98h] [rbp+38h] BYREF
  HKEY hkey; // [rsp+A0h] [rbp+40h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    tip::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
    pcbData = 0;
    pdwType = 3;
    if ( !RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, 0LL, &pcbData) )
    {
      v2 = 0LL;
      v7 = 0LL;
      v6 = 0LL;
      v3 = 0LL;
      v4 = pcbData / 0x18uLL;
      if ( v4 )
      {
        if ( v4 > 0xAAAAAAAAAAAAAAALL )
          std::_Xlength_error((const char *)pcbData);
        *(_QWORD *)&v6 = tip::details_abi::allocator<tip::details::AggregateReport>::allocate(
                           pcbData,
                           pcbData / 0x18uLL);
        v3 = v6;
        pvData = (void *)v6;
        v2 = v6 + 24 * v4;
        v7 = v2;
        do
        {
          *(_QWORD *)v3 = 0LL;
          *(_QWORD *)(v3 + 8) = 0LL;
          *(_DWORD *)(v3 + 16) = 0;
          *(_DWORD *)(v3 + 20) = 0;
          v3 += 24LL;
          --v4;
        }
        while ( v4 );
        *((_QWORD *)&v6 + 1) = v3;
      }
      else
      {
        pvData = (void *)v6;
      }
      RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, pvData, &pcbData);
      if ( (__int128 *)((char *)this + 16) != &v6 )
      {
        std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Tidy((char *)this + 16);
        v7 = 0LL;
        v6 = 0LL;
        *((_QWORD *)this + 2) = pvData;
        *((_QWORD *)this + 3) = v3;
        *((_QWORD *)this + 4) = v2;
      }
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Tidy(&v6);
    }
    if ( hkey )
      RegCloseKey(hkey);
  }
}
