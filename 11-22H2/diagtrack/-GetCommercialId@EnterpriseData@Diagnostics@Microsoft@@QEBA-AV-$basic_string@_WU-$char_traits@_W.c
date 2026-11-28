/*
 * XREFs of ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B600
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18012EEF0 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B700 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::EnterpriseData::GetCommercialId(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rcx
  _BYTE *v8; // [rsp+30h] [rbp-38h]
  unsigned __int64 v9; // [rsp+48h] [rbp-20h]

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 8);
  if ( !*((_QWORD *)a2 + 2) )
  {
    v4 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 320);
    if ( a2 != (_OWORD *)v4 )
    {
      std::wstring::_Tidy_deallocate(a2);
      *a2 = *(_OWORD *)v4;
      a2[1] = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
    }
    if ( v9 >= 8 )
    {
      v5 = 2 * v9 + 2;
      v6 = v8;
      if ( v5 >= 0x1000 )
      {
        v5 = 2 * v9 + 41;
        v6 = (_BYTE *)*((_QWORD *)v8 - 1);
        if ( (unsigned __int64)(v8 - v6 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v6, v5);
          __debugbreak();
          JUMPOUT(0x18002B6F2LL);
        }
      }
      operator delete(v6, v5);
    }
  }
  return a2;
}
