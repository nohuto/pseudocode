/*
 * XREFs of ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18001DAF8
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001D128 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18001D774 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001DBB4 (--$ActivateInstance@V-$ComPtr@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char IsShellLauncherEnabledForCurrentUser(void)
{
  bool v0; // si
  int v1; // ebx
  char v2; // r14
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD); // rdi
  int v7; // eax
  void (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  int v11; // [rsp+20h] [rbp-50h] BYREF
  void (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v0 = 0;
  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.ShellLauncher.ShellLauncherManager",
    0x3Au,
    0x39u);
  v1 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShellLauncher::IShellLauncherManager>>(
         v16,
         &v14);
  v16 = 0LL;
  v2 = 1;
  if ( v1 >= 0 )
  {
    LOBYTE(v11) = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 56LL))(v14, &v11);
    v1 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (unsigned int)"internal\\shellcommondesktopbase\\inc\\devicelockdownhelpers.h",
        (const char *)(unsigned int)v4,
        v11);
      goto LABEL_2;
    }
    if ( !(_BYTE)v11 )
    {
      v0 = 0;
LABEL_21:
      v1 = 0;
      goto LABEL_2;
    }
    v12 = 0LL;
    v5 = v14;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = v6(v5, 0LL, &v12);
    v1 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (unsigned int)"internal\\shellcommondesktopbase\\inc\\devicelockdownhelpers.h",
        (const char *)(unsigned int)v7,
        v11);
      goto LABEL_14;
    }
    v8 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    if ( v12 )
    {
      v13 = 0LL;
      v9 = **v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v9(v8, &GUID_6ac643cc_a2fb_4acd_af83_309fba378992, &v13);
      if ( v13 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 48LL))(v13, (char *)&v11 + 1);
        v1 = v10;
        if ( v10 >= 0 )
        {
          v0 = BYTE1(v11) == 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          goto LABEL_21;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\devicelockdownhelpers.h",
          (const char *)(unsigned int)v10,
          v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        goto LABEL_2;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v1 = -2147024882;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v14);
  if ( v1 < 0 || !v0 )
    return 0;
  return v2;
}
