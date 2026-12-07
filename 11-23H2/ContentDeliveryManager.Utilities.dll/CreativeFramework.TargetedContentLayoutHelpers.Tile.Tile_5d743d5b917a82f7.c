/*
 * XREFs of ??0Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@PEB_W@Z
 * Callers:
 *     _lambda_12e028b79b04ba515e9d372c1a557575_::operator()
 *     std::_Func_impl_std::_Callable_obj__lambda_c9fa2bf29d200210640ad6f6e69aec9a__0__std::allocator_std::_Func_class_bool_wil::com_ptr_t_Windows::Data::Xml::Dom::IXmlNode_wil::err_exception_policy__HSTRING_____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_wil::com_ptr_t_Windows::Data::Xml::Dom::IXmlNode_wil::err_exception_policy__HSTRING_____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
CreativeFramework::TargetedContentLayoutHelpers::Tile *__fastcall CreativeFramework::TargetedContentLayoutHelpers::Tile::Tile(
        CreativeFramework::TargetedContentLayoutHelpers::Tile *this,
        wchar_t *a2)
{
  size_t v3; // rax
  unsigned __int64 v4; // rdi
  wchar_t *v5; // rdx
  wchar_t *v6; // rax
  wchar_t *v7; // rdx
  wchar_t *v8; // rax
  wchar_t *v9; // rdx
  wchar_t String[16]; // [rsp+28h] [rbp-48h] BYREF
  const void *v13[4]; // [rsp+48h] [rbp-28h] BYREF

  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  std::wstring::wstring((__int64)String, a2);
  v3 = std::char_traits<wchar_t>::length(L"!");
  v4 = std::wstring::find(String, L"!", 0LL, v3, this);
  *((_BYTE *)this + 48) = 0;
  std::wstring::operator=((void **)this, (void **)String);
  if ( v4 == -1LL )
  {
    *((_QWORD *)this + 4) = 0LL;
    *((double *)this + 5) = (double)(int)std::stoul(String, v5);
  }
  else
  {
    v6 = (wchar_t *)std::wstring::substr((void **)String, (__int64)v13, 0LL, v4);
    *((double *)this + 4) = (double)(int)std::stoul(v6, v7);
    std::wstring::_Tidy(v13, 1, 0LL);
    v8 = (wchar_t *)std::wstring::substr((void **)String, (__int64)v13, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    *((double *)this + 5) = (double)(int)std::stoul(v8, v9);
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  std::wstring::_Tidy((const void **)String, 1, 0LL);
  return this;
}
