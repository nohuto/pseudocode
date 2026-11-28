/*
 * XREFs of ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180186060
 * Callers:
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180187518 (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18020D508 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18001E4A8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F194 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A64F0 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?0V_lambda_2aeecf152a6db0dba9fa144a0772a7b4_@@$0A@@?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@QEAA@V_lambda_2aeecf152a6db0dba9fa144a0772a7b4_@@@Z @ 0x180182D10 (--$-0V_lambda_2aeecf152a6db0dba9fa144a0772a7b4_@@$0A@@-$function@$$A6A_NV-$basic_string_view@_WU.c)
 *     ??0_lambda_2aeecf152a6db0dba9fa144a0772a7b4_@@QEAA@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@@Z @ 0x180183D34 (--0_lambda_2aeecf152a6db0dba9fa144a0772a7b4_@@QEAA@AEAV-$map@V-$basic_string@_WU-$char_traits@_W.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180185594 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(unsigned int *a1)
{
  __int64 result; // rax
  __int64 *v4; // rax
  _QWORD *v5; // rax
  const char *v6; // r9
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rbx
  __m128i v10; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-88h] BYREF
  __m128i v12; // [rsp+50h] [rbp-78h] BYREF
  __int128 v13; // [rsp+60h] [rbp-68h] BYREF
  __int64 v14; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v15[8]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  DWORD pdwReturnedProductType; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+10h] BYREF

  *a1 = 0;
  pdwReturnedProductType = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pdwReturnedProductType) )
  {
    try
    {
      Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo((Microsoft::Diagnostics::ReentrancyInfo *)v11);
      v4 = _lambda_2aeecf152a6db0dba9fa144a0772a7b4_::_lambda_2aeecf152a6db0dba9fa144a0772a7b4_(&v18, (__int64)v11);
      v5 = std::function<bool (std::wstring_view,std::wstring_view,unsigned long,gsl::span<enum gsl::byte const,-1>)>::function<bool (std::wstring_view,std::wstring_view,unsigned long,gsl::span<enum gsl::byte const,-1>)>(
             v15,
             *v4);
      v10.m128i_i64[0] = (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels";
      v10.m128i_i64[1] = 64LL;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v10, (__int64)v5, 0x20019u) >= 0 )
      {
        v7 = 0;
        v8 = *(_QWORD *)v11[0];
        v18 = *(_QWORD *)v11[0];
        while ( !*(_BYTE *)(v8 + 25) )
        {
          v9 = v8 + 32;
          v10.m128i_i64[0] = (__int64)L"ServerCore";
          v10.m128i_i64[1] = 10LL;
          v12 = v10;
          v13 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v8 + 32), &v14);
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v13, v12.m128i_i64) )
          {
            if ( *(_DWORD *)(v9 + 32) == 1 )
              goto LABEL_22;
          }
          else
          {
            if ( *(_DWORD *)(v9 + 32) != 1 )
              goto LABEL_22;
            v7 = 1;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v18);
          v8 = v18;
        }
        if ( !v7 )
        {
LABEL_22:
          *a1 = pdwReturnedProductType;
          goto LABEL_23;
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
LABEL_23:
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
                             (void *)0x3CE,
                             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                             v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36C,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
