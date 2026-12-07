/*
 * XREFs of ?CreateApplicationUserModelIdFromPackageData@LaunchUriService@Actions@CreativeFramework@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 * Callers:
 *     ?LaunchUri@LaunchUriService@Actions@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CreativeFramework::Actions::LaunchUriService::CreateApplicationUserModelIdFromPackageData(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  unsigned __int32 v7; // eax
  UINT32 applicationUserModelIdLength[4]; // [rsp+20h] [rbp-148h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  applicationUserModelIdLength[1] = HIDWORD(a2);
  memset_0(applicationUserModelId, 0, 0x104uLL);
  applicationUserModelIdLength[0] = 130;
  v7 = FormatApplicationUserModelId(a3, a4, applicationUserModelIdLength, applicationUserModelId);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      140LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\launchuri.cpp",
      (const char *)v7,
      applicationUserModelIdLength[0]);
  }
  std::wstring::wstring(a2, applicationUserModelId);
  return a2;
}
