/*
 * XREFs of ?OnEnabledInputProfilesChanged@InputAppPreloader@KeyboardHosting@@AEAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsImeInputProfileEnabled
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::InputAppPreloader::OnEnabledInputProfilesChanged(
        KeyboardHosting::InputAppPreloader *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs *a3)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  char v9; // dl
  __int32 v10; // ecx
  __int32 v11; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v15; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)a3;
  v15 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs *, __int64 **))(v4 + 48))(
         a3,
         &v15);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      210LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
      (const char *)(unsigned int)v5,
      v13);
  }
  v10 = (IsImeInputProfileEnabled(v15, v6, v7, v8) != 0) + 1;
  v11 = _InterlockedExchange((volatile __int32 *)this + 8, v10);
  if ( v10 == 2 && v11 != 2 )
  {
    TouchKeyboardExperienceManager::PreloadInputApp(*(TouchKeyboardExperienceManager **)this, v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  return 0LL;
}
