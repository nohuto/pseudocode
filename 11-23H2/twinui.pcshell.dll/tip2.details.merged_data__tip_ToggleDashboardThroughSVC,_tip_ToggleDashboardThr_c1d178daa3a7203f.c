/*
 * XREFs of ??0?$merged_data@U_tip_ToggleDashboardThroughSVC@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ToggleDashboardThroughSVC@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardThroughSVC@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_ToggleDashboardThroughSVC,_tip_ToggleDashboardThroughSVC>::merged_data<_tip_ToggleDashboardThroughSVC,_tip_ToggleDashboardThroughSVC>(
        __int64 a1)
{
  __int64 v2; // r8
  __int128 v4; // [rsp+20h] [rbp-60h]
  __int128 v5; // [rsp+30h] [rbp-50h]
  _OWORD v6[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  *(_QWORD *)&v4 = 0x41010201EF04LL;
  *((_QWORD *)&v4 + 1) = "ToggleDashboardThroughSVC";
  LOWORD(v5) = 1025;
  *((_QWORD *)&v5 + 1) = 0LL;
  v6[0] = v4;
  v6[1] = v5;
  v6[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v6);
  *(_BYTE *)(a1 + 268) = 0;
  std::wstring::wstring((_QWORD *)(a1 + 272), L"test", v2);
  *(_WORD *)(a1 + 304) = 0;
  *(_BYTE *)(a1 + 306) = 0;
  *(_DWORD *)(a1 + 308) = -2147023728;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 7LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ToggleDashboardThroughSVC,_tip_ToggleDashboardThroughSVC>::`vftable';
  *(_DWORD *)(a1 + 344) = 1;
  *(_QWORD *)(a1 + 256) = a1 + 16;
  return a1;
}
