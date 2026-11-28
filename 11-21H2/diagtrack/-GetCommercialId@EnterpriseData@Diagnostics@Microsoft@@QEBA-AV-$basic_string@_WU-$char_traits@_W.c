/*
 * XREFs of ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003E904
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1802C5DB0 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003EA00 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::EnterpriseData::GetCommercialId(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rdx
  _BYTE *v7; // rcx
  _BYTE *v8; // [rsp+30h] [rbp-38h]
  unsigned __int64 v9; // [rsp+48h] [rbp-20h]

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 8);
  if ( !*((_QWORD *)a2 + 2) )
  {
    v4 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 320);
    if ( a2 != (_OWORD *)v4 )
    {
      std::wstring::_Tidy_deallocate((__int64)a2);
      *a2 = *(_OWORD *)v4;
      a2[1] = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
    }
    if ( v9 >= 8 )
    {
      v6 = 2 * v9 + 2;
      v7 = v8;
      if ( v6 >= 0x1000 )
      {
        v6 = 2 * v9 + 41;
        v7 = (_BYTE *)*((_QWORD *)v8 - 1);
        if ( (unsigned __int64)(v8 - v7 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v7, v6);
          __debugbreak();
          JUMPOUT(0x18003E9F8LL);
        }
      }
      operator delete(v7, v6);
    }
  }
  return a2;
}
