/*
 * XREFs of ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 * Callers:
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$UpdateRunningAnimation@AEAIAEAPEBGAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAPEBGAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 v8; // r8
  unsigned __int64 v9; // r8
  _WORD *v10; // rax
  HSTRING_HEADER *Reserved1; // rdx
  KeyboardHosting::TabTipAdapter *v12; // rdi
  const WCHAR *v13; // rax
  HSTRING v14; // rbx
  const WCHAR *v15; // rax
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  _BYTE v18[8]; // [rsp+20h] [rbp-79h] BYREF
  const WCHAR *v19; // [rsp+28h] [rbp-71h] BYREF
  unsigned int v20[4]; // [rsp+30h] [rbp-69h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-59h] BYREF
  HSTRING_HEADER v22; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER v24; // [rsp+80h] [rbp-19h] BYREF
  _WORD v25[3]; // [rsp+AAh] [rbp+11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v20[0] = a2;
  v19 = a3;
  v18[0] = a4;
  TouchKeyboardExperienceTelemetryLogger::UpdateRunningAnimation<unsigned int &,unsigned short const * &,bool &>(
    v20,
    (__int64 *)&v19,
    v18);
  std::wstring::wstring(Src, L"ShellRunningAnimation_", v8);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a3[v9] );
  std::wstring::append(Src, a3, v9);
  std::wstring::append(Src, L"_", 1uLL);
  v10 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, a2);
  std::wstring::wstring((__int64)&v22, v10, v25);
  Reserved1 = &v22;
  if ( v23 >= 8 )
  {
    Reserved1 = (HSTRING_HEADER *)v22.Reserved.Reserved1;
  }
  std::wstring::append(Src, Reserved1, *(unsigned __int64 *)&v22.Reserved.Reserved2[16]);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  v12 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v13 = L"1";
  if ( !a4 )
  {
    v13 = L"0";
  }
  v19 = v13;
  v14 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v19)[1].Reserved.Reserved1;
  v15 = (const WCHAR *)Src;
  if ( Src[3] >= (void *)8 )
  {
    v15 = (const WCHAR *)Src[0];
  }
  v19 = v15;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v19);
  v17 = KeyboardHosting::TabTipAdapter::SetShellPreference(v12, (HSTRING)v16[1].Reserved.Reserved1, v14);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5779LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
}
