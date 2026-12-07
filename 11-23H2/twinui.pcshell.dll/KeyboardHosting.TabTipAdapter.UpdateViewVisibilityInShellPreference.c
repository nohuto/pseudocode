/*
 * XREFs of ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 * Callers:
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@Text@Shell@Internal@Windows@@I@Z
 *     ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v5; // edi
  _WORD *v6; // rax
  _QWORD *v7; // rdx
  _WORD *v8; // rax
  _QWORD *v9; // rax
  HSTRING Reserved1; // rbx
  void **v11; // rax
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  int v14[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v15[3]; // [rsp+28h] [rbp-81h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-69h]
  void *Src[4]; // [rsp+48h] [rbp-61h] BYREF
  HSTRING_HEADER v18; // [rsp+68h] [rbp-41h] BYREF
  __int64 v19; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER v20; // [rsp+88h] [rbp-21h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-9h]
  _WORD v22[24]; // [rsp+B2h] [rbp+9h] BYREF
  _WORD v23[3]; // [rsp+E2h] [rbp+39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v5 = (unsigned __int8)a3;
  std::wstring::wstring(Src, L"ViewVisibilityUpdated_", a3);
  v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v22, a2);
  std::wstring::wstring((__int64)v15, v6, v22);
  v7 = v15;
  if ( v16 >= 8 )
  {
    v7 = (_QWORD *)v15[0];
  }
  std::wstring::append(Src, v7, v15[2]);
  std::wstring::_Tidy_deallocate((__int64)v15);
  v8 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v23, v5);
  std::wstring::wstring((__int64)v15, v8, v23);
  v9 = v15;
  if ( v16 >= 8 )
  {
    v9 = (_QWORD *)v15[0];
  }
  *(_QWORD *)v14 = v9;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const WCHAR **)v14)[1].Reserved.Reserved1;
  v11 = Src;
  if ( Src[3] >= (void *)8 )
  {
    v11 = (void **)Src[0];
  }
  *(_QWORD *)v14 = v11;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)v14);
  v13 = KeyboardHosting::TabTipAdapter::SetShellPreference(this, (HSTRING)v12[1].Reserved.Reserved1, Reserved1);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2993LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v13);
  }
  v19 = 0LL;
  v21 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
