/*
 * XREFs of ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?HandleTouchEvent@TouchKeyboardExperienceManager@@AEAAXAEAY0CA@$$CBE@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateInputAppOnFirstFocus@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetModalityString@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@Text@Shell@Internal@Windows@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(__int64 a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // r14d
  char v5; // al
  int Focus; // ebx
  __int64 v7; // rdx
  const WCHAR *ModalityString; // rax
  HSTRING Reserved1; // rbx
  int v11; // eax
  __int64 *v12; // r9
  __int64 v13; // rax
  const char *v14; // r9
  int v15; // [rsp+20h] [rbp-49h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-41h] BYREF
  __int64 v17; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int32 v18; // [rsp+38h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-29h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-11h]
  HSTRING_HEADER v21; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22; // [rsp+78h] [rbp+Fh]
  _QWORD v23[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = *a2;
  if ( *a2 )
  {
    v5 = *(_BYTE *)(a1 + 484);
    *(_BYTE *)(a1 + 484) = 1;
    if ( !v5 )
    {
      Focus = KeyboardHosting::TabTipAdapter::ActivateInputAppOnFirstFocus((KeyboardHosting::TabTipAdapter *)a1);
      if ( Focus < 0 )
      {
        v7 = 2838LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)Focus);
        return (unsigned int)Focus;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 488) != v4 )
  {
    ModalityString = (const WCHAR *)KeyboardHosting::TabTipAdapter::GetModalityString(a1, v23, v4);
    if ( *((_QWORD *)ModalityString + 3) >= 8uLL )
    {
      ModalityString = *(const WCHAR **)ModalityString;
    }
    v16 = ModalityString;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v16)[1].Reserved.Reserved1;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"LastInputModality", 0x12u, 0x11u);
    v11 = KeyboardHosting::TabTipAdapter::SetShellPreference((KeyboardHosting::TabTipAdapter *)a1, v20, Reserved1);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2843LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
    }
    v20 = 0LL;
    v22 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v23);
    _InterlockedExchange((volatile __int32 *)(a1 + 488), v4);
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2848LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)0x80070490LL);
  }
  v12 = *(__int64 **)(a1 + 120);
  if ( v12 )
  {
    v13 = *v12;
    v17 = *(_QWORD *)a2;
    v18 = a2[2];
    Focus = (*(__int64 (__fastcall **)(__int64 *, __int64 *, int *))(v13 + 208))(v12, &v17, &v15);
    if ( Focus < 0 )
    {
      v7 = 2852LL;
      goto LABEL_5;
    }
    if ( v15 == 2 )
    {
      Focus = KeyboardHosting::TabTipAdapter::ProcessChangeRequest(a1, 2, *(_DWORD *)(a1 + 480), v14);
      if ( Focus < 0 )
      {
        v7 = 2856LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
