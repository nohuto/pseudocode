/*
 * XREFs of ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x180155B30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180017C48 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001DA00 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801528A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x18022C968 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18022F840 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rcx
  unsigned int v6; // r8d
  wil::details_abi *v7; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v9; // rsi
  int v10; // r14d
  int v11; // [rsp+4Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  DWORD dwindex; // [rsp+80h] [rbp+30h] BYREF
  char v14; // [rsp+84h] [rbp+34h]
  __int64 v15; // [rsp+88h] [rbp+38h]
  signed __int32 v16; // [rsp+90h] [rbp+40h] BYREF

  v2 = (HANDLE *)((char *)this + 744);
  if ( !ResetEvent(*((HANDLE *)this + 93)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x924, v3, v4);
  SendMessageW(*((HWND *)this + 27), 0x10u, 0LL, 0LL);
  CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, v2, &dwindex);
  v5 = *((_QWORD *)this + 25);
  if ( v5 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_QWORD *)this + 27) = 0LL;
  v6 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v15 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                       &v16);
    v6 = v15;
  }
  dwindex = 0;
  v14 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348AB8,
    0x5273B3u,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&dwindex,
    1,
    3);
  LOBYTE(v7) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v7);
  v9 = ThreadLocalDataCache;
  v10 = 0;
  if ( ThreadLocalDataCache )
  {
    v11 = *((_DWORD *)ThreadLocalDataCache + 4);
    *((_DWORD *)ThreadLocalDataCache + 4) = **((_DWORD **)ThreadLocalDataCache + 1);
    v10 = v11;
    v9 = ThreadLocalDataCache;
  }
  Common::StringBuffer::SetLength((SystemSettings::Personalization::ThemeHelper *)((char *)this + 872), 0);
  ThemeAppModelWrapper::UnRegisterForNotifications((SystemSettings::Personalization::ThemeHelper *)((char *)this + 808));
  if ( v9 )
    *((_DWORD *)v9 + 4) = v10;
  *((_BYTE *)this + 912) = 0;
  *(_DWORD *)((char *)this + 761) = 0;
  *((_DWORD *)this + 189) = 0;
  *((_BYTE *)this + 760) = 0;
}
