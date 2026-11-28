/*
 * XREFs of ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x18030A4F4
 * Callers:
 *     ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F04C0 (-Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18030A6F0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18030A720 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030A758 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAA_N.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

NTSTATUS __fastcall CreativeFramework::Triggers::TriggerProcessRule(const GUID *a1, int a2)
{
  LPWSTR v4; // rdi
  unsigned __int64 v5; // rbx
  LPWSTR v6; // rsi
  WCHAR *v7; // rdi
  WCHAR *v8; // rbx
  LPWSTR v9; // rsi
  wchar_t *v10; // rdi
  int v11; // ecx
  NTSTATUS v12; // ebx
  GUID v14; // xmm0
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h]
  OLECHAR sz[40]; // [rsp+50h] [rbp-19h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl) )
  {
    if ( StringFromGUID2(a1, sz, 40) <= 0 )
    {
      return -2147024809;
    }
    else
    {
      lpsz[0] = sz;
      v16 = -1LL;
      lpsz[1] = (LPWSTR)-1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
      CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
      v4 = lpsz[1];
      v5 = 0LL;
      if ( lpsz[1] )
      {
        v6 = lpsz[0];
        do
        {
          if ( !wcschr(L"{", v6[v5]) )
            break;
          ++v5;
        }
        while ( v5 < (unsigned __int64)v4 );
        if ( v5 )
        {
          v7 = (LPWSTR)((char *)v4 - v5);
          memmove_0(v6, &v6[v5], 2LL * (_QWORD)v7 + 2);
          lpsz[1] = v7;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
      v8 = lpsz[1];
      if ( lpsz[1] )
      {
        v9 = lpsz[0];
        v10 = (wchar_t *)&lpsz[0][(__int64)lpsz[1] - 1];
        do
        {
          if ( !wcschr(L"}", *v10) )
            break;
          --v10;
          v8 = (WCHAR *)((char *)v8 - 1);
        }
        while ( v8 );
        if ( v8 != lpsz[1] )
        {
          v9[(_QWORD)v8] = 0;
          lpsz[1] = v8;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
      v11 = (int)lpsz[1];
      lpsz[0] = 0LL;
      v16 = 0LL;
      lpsz[1] = 0LL;
      v12 = RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, sz, 2 * v11 + 2, 0LL) | 0x10000000;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpsz);
      return v12;
    }
  }
  else
  {
    v14 = *a1;
    LODWORD(v16) = a2;
    *(GUID *)lpsz = v14;
    return RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, lpsz, 0x14u, 0LL) | 0x10000000;
  }
}
