/*
 * XREFs of ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180087C9C
 * Callers:
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800879D0 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     QueryValueInternalA @ 0x180088C4C (QueryValueInternalA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x18011F708 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 *     ?_Tidy@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXXZ @ 0x180120394 (-_Tidy@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@.c)
 */

void __fastcall tip2::details::TipRegistryAggregateResultsStorage::_load(
        tip2::details::TipRegistryAggregateResultsStorage *this)
{
  HKEY v2; // rcx
  unsigned __int128 v3; // rax
  BYTE *v4; // r15
  unsigned __int64 v5; // rsi
  BYTE *FastFailOnErr; // rdi
  BYTE *v7; // rbx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  DWORD v9; // [rsp+90h] [rbp+40h] BYREF
  int v10; // [rsp+98h] [rbp+48h]
  HKEY hKey; // [rsp+A0h] [rbp+50h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(&hKey);
    v10 = 3;
    v9 = 0;
    if ( hKey )
    {
      if ( !(unsigned int)QueryValueInternalA(hKey, "data", 0LL, &v9) )
      {
        v3 = v9 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
        v8 = 0LL;
        v4 = 0LL;
        v5 = v9 / 0x18uLL;
        if ( v5 )
        {
          if ( v5 > 0xAAAAAAAAAAAAAAALL )
            std::_Xlength_error((const char *)v9);
          FastFailOnErr = (BYTE *)tip2::details_abi::RtlAllocateFastFailOnErr(24 * v5);
          v4 = &FastFailOnErr[24 * v5];
          v7 = FastFailOnErr;
          do
          {
            *(_QWORD *)v7 = 0LL;
            *((_QWORD *)v7 + 1) = 0LL;
            *((_QWORD *)v7 + 2) = 0LL;
            v7 += 24;
            --v5;
          }
          while ( v5 );
        }
        else
        {
          v7 = (BYTE *)*((_QWORD *)&v8 + 1);
          FastFailOnErr = (BYTE *)v8;
        }
        v2 = hKey;
        if ( hKey )
        {
          QueryValueInternalA(hKey, "data", FastFailOnErr, &v9);
          v2 = hKey;
        }
        if ( (__int128 *)((char *)this + 16) != &v8 )
        {
          std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy((char *)this + 16);
          v2 = hKey;
          *((_QWORD *)this + 2) = FastFailOnErr;
          FastFailOnErr = 0LL;
          *((_QWORD *)this + 3) = v7;
          *((_QWORD *)this + 4) = v4;
        }
        if ( !FastFailOnErr )
          goto LABEL_14;
        tip2::details_abi::RtlFreeFastFailOnErr(FastFailOnErr, *((void **)&v3 + 1));
      }
      v2 = hKey;
LABEL_14:
      if ( v2 )
        RegCloseKey(v2);
    }
  }
}
