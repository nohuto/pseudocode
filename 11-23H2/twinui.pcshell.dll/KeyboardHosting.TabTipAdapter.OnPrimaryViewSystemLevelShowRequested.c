/*
 * XREFs of ?OnPrimaryViewSystemLevelShowRequested@TabTipAdapter@KeyboardHosting@@QEAAJPEA_NAEBUhstring@winrt@@V?$optional@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@std@@@Z
 * Callers:
 *     ?OnKeyboardButtonRequestShow@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@XZ
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?EnsureTabTip@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnPrimaryViewSystemLevelShowRequested(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // edi
  __int64 result; // rax
  char v12; // di
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *); // rbx
  __int64 *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rsi
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64); // r12
  __int64 v20; // r15
  winrt::hstring *v21; // rax
  int v22; // esi
  int v23; // eax
  IhmNotification *v24; // rcx
  unsigned int v25; // ebx
  char v26; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v27[3]; // [rsp+41h] [rbp-37h] BYREF
  int v28; // [rsp+44h] [rbp-34h] BYREF
  int v29; // [rsp+48h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-28h] BYREF
  __int64 *v31; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v33; // [rsp+9Ch] [rbp+24h]

  v33 = BYTE4(a4);
  v4 = a4;
  try
  {
    KeyboardHosting::TabTipAdapter::EnsureTabTip((KeyboardHosting::TabTipAdapter *)a1);
    *a2 = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 120) + 320LL))(*(_QWORD *)(a1 + 120), &v29);
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2082LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v8);
      return v10;
    }
    if ( v29 == 1 )
    {
      *a2 = 1;
      v12 = v33;
      if ( !v33 )
      {
        v27[0] = 0;
        v26 = 0;
        v30 = 0LL;
        v28 = 0;
        v13 = *(_QWORD *)(a1 + 120);
        v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *))(*(_QWORD *)v13 + 304LL);
        v31 = &v30;
        v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::operator Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption> * *(&v31);
        v16 = v14(v13, 0LL, v27, &v26, &v28, v15);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2096LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v30);
          return v17;
        }
        LODWORD(v31) = v28;
        BYTE4(v31) = 1;
        v4 = v28;
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v30);
        v12 = 1;
      }
      v18 = *(_QWORD *)(a1 + 128);
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v18 + 320LL);
      v20 = *a3;
      v21 = winrt::hstring::hstring((winrt::hstring *)&v31, L"BUTTON");
      v22 = v19(v18, *(_QWORD *)v21, v20);
      winrt::hstring::~hstring((volatile signed __int32 **)&v31);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2101LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v22);
        return (unsigned int)v22;
      }
      if ( !v12 )
      {
        std::_Throw_bad_optional_access();
      }
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 24LL))(a1 + 8, v4, 0LL);
      v25 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2102LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v23);
        return v25;
      }
      LOBYTE(v24) = 1;
      IhmNotification::SendKeyboardSetVisible(v24, 0);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x83D,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                           v9);
  }
  return result;
}
