/*
 * XREFs of ?UpdateDictationKeyAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?UpdateDictationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     wistd::__function::__func__lambda_b1438445f7414afdc94808c175150de5__void___cdecl(void)_::operator()
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetMdmIntPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SAHPEBGH@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall TouchKeyboardExperienceManager::UpdateDictationKeyAvailability(TouchKeyboardExperienceManager *this)
{
  signed int MdmIntPolicyValue; // eax
  _WORD *v3; // rax
  KeyboardHosting::TabTipAdapter *v4; // rdi
  int *v5; // rax
  HSTRING Reserved1; // rbx
  int v7; // eax
  int v8[2]; // [rsp+20h] [rbp-88h] BYREF
  int v9[2]; // [rsp+28h] [rbp-80h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-60h] BYREF
  HSTRING v12; // [rsp+60h] [rbp-48h]
  HSTRING_HEADER v13; // [rsp+68h] [rbp-40h] BYREF
  _WORD v14[3]; // [rsp+92h] [rbp-16h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  MdmIntPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmIntPolicyValue(
                        L"TouchKeyboardDictationButtonAvailability",
                        0);
  if ( MdmIntPolicyValue < 0 )
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v14, -MdmIntPolicyValue) - 1;
    *v3 = 45;
  }
  else
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v14, MdmIntPolicyValue);
  }
  std::wstring::wstring((__int64)v9, v3, v14);
  v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v5 = v9;
  if ( v10 >= 8 )
  {
    v5 = *(int **)v9;
  }
  *(_QWORD *)v8 = v5;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)v8)[1].Reserved.Reserved1;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"TouchKeyboardDictationButtonAvailability",
    0x29u,
    0x28u);
  v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v12, Reserved1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2309LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
}
