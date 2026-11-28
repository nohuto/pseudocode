/*
 * XREFs of ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180193D98
 * Callers:
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180195020 (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180204490 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180059C6C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUProcessInfo.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x180098444 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180098444.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180142D10 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180193264 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(unsigned int *a1)
{
  __int64 v3; // rdx
  __int64 result; // rax
  const char *v5; // r9
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  char *v11[2]; // [rsp+30h] [rbp-98h] BYREF
  __m128i v12; // [rsp+40h] [rbp-88h]
  __m128i v13; // [rsp+50h] [rbp-78h] BYREF
  __m128i v14; // [rsp+60h] [rbp-68h] BYREF
  __m128i v15; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v16[8]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  DWORD pdwReturnedProductType; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+10h] BYREF

  *a1 = 0;
  pdwReturnedProductType = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pdwReturnedProductType) )
  {
    try
    {
      Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo((Microsoft::Diagnostics::ReentrancyInfo *)v11, v3);
      v16[0] = &std::_Func_impl_no_alloc<_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_,bool,std::wstring_view,std::wstring_view,unsigned long,gsl::span<enum gsl::byte const,-1>>::`vftable';
      v16[1] = v11;
      v16[7] = v16;
      v12.m128i_i64[0] = (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels";
      v12.m128i_i64[1] = 64LL;
      v13 = v12;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v13, (__int64)v16, 0x20019u) >= 0 )
      {
        v6 = 0;
        v7 = *(_QWORD *)v11[0];
        v19 = *(_QWORD *)v11[0];
        while ( !*(_BYTE *)(v7 + 25) )
        {
          v8 = v7 + 32;
          v12.m128i_i64[0] = (__int64)L"ServerCore";
          v12.m128i_i64[1] = 10LL;
          v9 = *(_QWORD *)(v7 + 48);
          v10 = v8;
          if ( *(_QWORD *)(v8 + 24) >= 8uLL )
            v10 = *(_QWORD *)v8;
          v13.m128i_i64[0] = v10;
          v13.m128i_i64[1] = v9;
          v14 = v12;
          v15 = v13;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v15.m128i_i64, v14.m128i_i64) )
          {
            if ( *(_DWORD *)(v8 + 32) == 1 )
              goto LABEL_24;
          }
          else
          {
            if ( *(_DWORD *)(v8 + 32) != 1 )
              goto LABEL_24;
            v6 = 1;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>>,std::_Iterator_base0>::operator++(&v19);
          v7 = v19;
        }
        if ( !v6 )
        {
LABEL_24:
          *a1 = pdwReturnedProductType;
          goto LABEL_25;
        }
        switch ( pdwReturnedProductType )
        {
          case 7u:
            *a1 = 13;
            break;
          case 8u:
            *a1 = 12;
            break;
          case 0x4Fu:
            *a1 = 160;
            break;
          case 0x50u:
            *a1 = 159;
            break;
          default:
            *a1 = pdwReturnedProductType;
            break;
        }
LABEL_25:
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v11,
          (__int64)v11);
        result = 0LL;
      }
      else
      {
        *a1 = pdwReturnedProductType;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v11,
          (__int64)v11);
        result = 0LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x3CA,
                             (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                             v5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x368,
      (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
