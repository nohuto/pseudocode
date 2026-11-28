/*
 * XREFs of ?get_Description@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801921A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::get_Description(
        SystemSettings::DataModel::CopilotHWKeyAppItem *this,
        HSTRING *a2)
{
  unsigned int v3; // r8d
  HSTRING_HEADER *v4; // rax
  HRESULT v5; // eax
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v8; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  *(_QWORD *)v7 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 160));
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, (const WCHAR **)v7, v3);
  v5 = WindowsDuplicateString((HSTRING)v4[1].Reserved.Reserved1, a2);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
      (const char *)(unsigned int)v5,
      v7[0]);
  return 0LL;
}
