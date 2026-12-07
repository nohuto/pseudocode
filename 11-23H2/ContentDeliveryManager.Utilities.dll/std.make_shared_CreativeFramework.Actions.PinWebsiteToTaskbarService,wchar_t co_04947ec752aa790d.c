/*
 * XREFs of ??$make_shared@VPinWebsiteToTaskbarService@Actions@CreativeFramework@@PEB_WPEB_WPEB_W@std@@YA?AV?$shared_ptr@VPinWebsiteToTaskbarService@Actions@CreativeFramework@@@0@$$QEAPEB_W00@Z
 * Callers:
 *     _lambda_a111f9909dcb1fbe287f852ebd02ec50_::operator()
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall std::make_shared<CreativeFramework::Actions::PinWebsiteToTaskbarService,wchar_t const *,wchar_t const *,wchar_t const *>(
        _QWORD *a1,
        _WORD **a2,
        _WORD **a3,
        _WORD **a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // r14
  _WORD *v10; // rdi
  _WORD *v11; // rbx
  _WORD *v12; // rdx

  v8 = operator new(0x78uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj<CreativeFramework::Actions::PinToStartService>::`vftable';
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    *((_QWORD *)v8 + 2) = &CreativeFramework::Actions::PinWebsiteToTaskbarService::`vftable';
    std::wstring::wstring((__int64)(v8 + 6), v12);
    std::wstring::wstring((__int64)(v9 + 14), v11);
    std::wstring::wstring((__int64)(v9 + 22), v10);
  }
  else
  {
    v9 = 0LL;
  }
  a1[1] = v9;
  *a1 = v9 + 4;
  return a1;
}
