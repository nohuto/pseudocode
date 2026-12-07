/*
 * XREFs of ?LoadShellLauncherConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callees:
 *     ??$ActivateInstance@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0Win32PrimaryAppProxy@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall KioskPositioner::LoadShellLauncherConfiguration(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  unsigned __int16 *StringRawBuffer; // rsi
  Win32PrimaryAppProxy *v10; // rdi
  __int64 v11; // r8
  int v12; // eax
  bool v13; // al
  int v14; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-20h] BYREF
  Win32PrimaryAppProxy *v17; // [rsp+38h] [rbp-18h]
  Win32PrimaryAppProxy *v18; // [rsp+40h] [rbp-10h]
  char v19; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF
  int v22; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v23; // [rsp+98h] [rbp+48h] BYREF

  v21 = a1;
  if ( IsShellLauncherEnabledForCurrentUser(a1) )
  {
    v18 = 0LL;
    v19 = 0;
    wil::ActivateInstance<Windows::Internal::Shell::ShellLauncher::IShellLauncherManager>(&v16);
    v23 = 0LL;
    v4 = *v16;
    v23 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v4 + 48))(v16, 0LL, &v23);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1081LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v5,
        v14);
    }
    v22 = -1;
    v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v23 + 80))(v23, &v22);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1083LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v6,
        v14);
    }
    string = 0LL;
    v7 = *v23;
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v7 + 64))(v23, &string);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1085LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v8,
        v14);
    }
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    if ( v22 == 1 )
    {
      v17 = (Win32PrimaryAppProxy *)operator new(40LL);
      v10 = Win32PrimaryAppProxy::Win32PrimaryAppProxy(v17, StringRawBuffer);
    }
    else
    {
      v10 = (Win32PrimaryAppProxy *)operator new(80LL);
      v17 = v10;
      *(_QWORD *)v10 = &UwpPrimaryAppProxy::`vftable';
      std::wstring::wstring((_QWORD *)v10 + 1, StringRawBuffer, v11);
      *((_QWORD *)v10 + 5) = 0LL;
      *((_QWORD *)v10 + 6) = 0LL;
      *((_QWORD *)v10 + 7) = 0LL;
      *((_QWORD *)v10 + 8) = 0LL;
      *((_QWORD *)v10 + 9) = -1LL;
    }
    v18 = v10;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v23 + 96))(v23, &v21);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1096LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v12,
        v14);
    }
    v13 = (_BYTE)v21 != 0;
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = v13;
    *(_BYTE *)(a2 + 16) = 1;
    if ( string )
    {
      WindowsDeleteString(string);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  else
  {
    *(_BYTE *)(a2 + 16) = 0;
  }
  return a2;
}
