/*
 * XREFs of ?UpdateViewMovingStateInShellPreference@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 * Callers:
 *     _lambda_259a1410ba958232e2f70f54c5d031d1_::operator()
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateViewMovingStateInShellPreference(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r9
  _WORD *v10; // rax
  HSTRING_HEADER *Reserved1; // rdx
  KeyboardHosting::TabTipAdapter *v12; // rdi
  const WCHAR *v13; // rax
  HSTRING v14; // rbx
  const WCHAR *v15; // rax
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  _BYTE v18[4]; // [rsp+40h] [rbp-49h] BYREF
  int v19; // [rsp+44h] [rbp-45h] BYREF
  __int64 v20; // [rsp+48h] [rbp-41h] BYREF
  HSTRING_HEADER v21; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-21h]
  void *Src[4]; // [rsp+70h] [rbp-19h] BYREF
  HSTRING_HEADER v24; // [rsp+90h] [rbp+7h] BYREF
  _WORD v25[3]; // [rsp+BAh] [rbp+31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                   (__int64)this,
                   _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u && tlgKeywordOn((__int64)v6, 16LL) )
  {
    v20 = 0x1000000LL;
    v18[0] = a3;
    v19 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v8,
      byte_18085CDA2,
      v7,
      v9,
      (__int64)&v19,
      (__int64)v18,
      (__int64)&v20);
  }
  std::wstring::wstring(Src, L"ViewEnteredMoveSize_", v7);
  v10 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, a2);
  std::wstring::wstring((__int64)&v21, v10, v25);
  Reserved1 = &v21;
  if ( v22 >= 8 )
  {
    Reserved1 = (HSTRING_HEADER *)v21.Reserved.Reserved1;
  }
  std::wstring::append(Src, Reserved1, *(unsigned __int64 *)&v21.Reserved.Reserved2[16]);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  v12 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v13 = L"1";
  if ( !a3 )
  {
    v13 = L"0";
  }
  v20 = (__int64)v13;
  v14 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&v20)[1].Reserved.Reserved1;
  v15 = (const WCHAR *)Src;
  if ( Src[3] >= (void *)8 )
  {
    v15 = (const WCHAR *)Src[0];
  }
  v20 = (__int64)v15;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)&v20);
  v17 = KeyboardHosting::TabTipAdapter::SetShellPreference(v12, (HSTRING)v16[1].Reserved.Reserved1, v14);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5788LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
}
