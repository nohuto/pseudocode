/*
 * XREFs of ?OnInputAppPropertyChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::OnInputAppPropertyChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        HSTRING a2,
        HSTRING a3)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v6; // r8
  WCHAR *v7; // rax
  __int64 v8; // r8
  wchar_t *v9; // rax
  wchar_t *v10; // rdx
  __int64 v11; // r8
  void **v12; // rcx
  void **v13; // rdx
  wchar_t *v14; // rax
  wchar_t *v15; // rdx
  __int64 v16; // r8
  void **v17; // rcx
  void **v18; // rdx
  int v20; // [rsp+20h] [rbp-29h] BYREF
  void *Src[2]; // [rsp+28h] [rbp-21h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-11h]
  unsigned __int64 v23; // [rsp+40h] [rbp-9h]
  _BYTE v24[32]; // [rsp+48h] [rbp-1h] BYREF
  _QWORD v25[4]; // [rsp+68h] [rbp+1Fh] BYREF

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring(v25, StringRawBuffer, v6);
  v7 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
  std::wstring::wstring(Src, v7, v8);
  if ( std::wstring::find(v25, L"RegistryKeyNameForLastPositionX:", 0LL) != -1 )
  {
    v9 = (wchar_t *)std::wstring::substr(v25, (__int64)v24, 0x20uLL, 0xFFFFFFFFFFFFFFFFuLL);
    v20 = std::stoul(v9, v10, v11);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v12 = (void **)(*(_QWORD *)std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
                                 (__int64 *)this + 7,
                                 (__int64)v24,
                                 (unsigned int *)&v20)
                  + 40LL);
    if ( v12 != Src )
    {
      v13 = Src;
      if ( v23 >= 8 )
      {
        v13 = (void **)Src[0];
      }
      std::wstring::assign(v12, v13, v22);
    }
  }
  if ( std::wstring::find(v25, L"RegistryKeyNameForLastPositionY:", 0LL) != -1 )
  {
    v14 = (wchar_t *)std::wstring::substr(v25, (__int64)v24, 0x20uLL, 0xFFFFFFFFFFFFFFFFuLL);
    v20 = std::stoul(v14, v15, v16);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v17 = (void **)(*(_QWORD *)std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
                                 (__int64 *)this + 9,
                                 (__int64)v24,
                                 (unsigned int *)&v20)
                  + 40LL);
    if ( v17 != Src )
    {
      v18 = Src;
      if ( v23 >= 8 )
      {
        v18 = (void **)Src[0];
      }
      std::wstring::assign(v17, v18, v22);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v25);
  return 0LL;
}
