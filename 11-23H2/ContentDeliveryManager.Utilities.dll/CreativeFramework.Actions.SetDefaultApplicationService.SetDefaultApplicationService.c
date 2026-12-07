/*
 * XREFs of ??0SetDefaultApplicationService@Actions@CreativeFramework@@QEAA@PEB_W00@Z
 * Callers:
 *     ??$make_shared@VSetDefaultApplicationService@Actions@CreativeFramework@@PEB_WPEB_WPEB_W@std@@YA?AV?$shared_ptr@VSetDefaultApplicationService@Actions@CreativeFramework@@@0@$$QEAPEB_W00@Z
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
CreativeFramework::Actions::SetDefaultApplicationService *__fastcall CreativeFramework::Actions::SetDefaultApplicationService::SetDefaultApplicationService(
        CreativeFramework::Actions::SetDefaultApplicationService *this,
        wchar_t *a2,
        wchar_t *a3,
        wchar_t *a4)
{
  const WCHAR *v7; // rsi
  wchar_t **i; // rbx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &CreativeFramework::Actions::SetDefaultApplicationService::`vftable';
  std::wstring::wstring((__int64)this + 8, a2);
  std::wstring::wstring((__int64)this + 40, a3);
  v7 = (const WCHAR *)((char *)this + 72);
  std::wstring::wstring((__int64)this + 72, a4);
  if ( *((_QWORD *)this + 12) >= 8uLL )
  {
    v7 = *(const WCHAR **)v7;
  }
  for ( i = &off_1800FE2E8; ; i += 2 )
  {
    if ( i == (wchar_t **)&unk_1800FE308 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        38LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\defaultapplicationhelpers.cpp",
        (const char *)0x80070057LL,
        bIgnoreCase);
    }
    if ( CompareStringOrdinal(*i, -1, v7, -1, 1) == 2 )
    {
      break;
    }
  }
  *((_DWORD *)this + 26) = *((_DWORD *)i + 2);
  return this;
}
