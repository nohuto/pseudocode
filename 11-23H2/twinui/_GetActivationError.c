/*
 * XREFs of _GetActivationError @ 0x180170020
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016EB70 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180163F1C (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x18016E720 (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18016E7BC (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18016E80C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18016E844 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x18016E884 (-IsRunningWdagContainer@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  bool v10; // al
  void *v11; // rax
  __int64 v13; // rdx
  unsigned int v14; // r8d
  void *v15; // rax
  unsigned int v16; // r14d
  __int64 v17; // r15
  const WCHAR *v18; // r8
  int v19; // eax
  unsigned int i; // edi
  __int64 v21; // r14
  const WCHAR *v22; // r8
  int v23; // eax
  __int64 v24[2]; // [rsp+30h] [rbp-10h] BYREF
  int v26; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( IsNightsWatchDesktopError(a1) && IsNightsWatchUIEnabled() )
  {
    v8 = 0LL;
    v9 = &unk_180544110;
    while ( *v9 != a1 )
    {
      v8 = (unsigned int)(v8 + 1);
      v9 += 30;
      if ( (unsigned int)v8 >= 8 )
        goto LABEL_6;
    }
    *a4 = (char *)&unk_180544110 + 120 * v8;
    return 0LL;
  }
  else
  {
LABEL_6:
    if ( IsCodeIntegrityError(a1) )
    {
      v10 = IsRunningWdagContainer();
      v26 = 0;
      if ( v10 )
      {
        v7 = 0;
        PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v26);
        v11 = &unk_1805497C0;
        if ( !v26 )
          v11 = &unk_180549740;
        *a4 = v11;
      }
      else if ( (int)WldpQueryPolicySettingEnabled2(L"WindowsLockdownWithoutStoreUI", &v26) >= 0 && v26 )
      {
        v7 = 0;
        LOBYTE(v26) = 0;
        wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)v24, v13, v14);
        if ( !v24[0]
          || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v24[0] + 48LL))(v24[0], &v26) < 0
          || (v15 = &unk_1805498C0, !(_BYTE)v26) )
        {
          v15 = &unk_180549840;
        }
        *a4 = v15;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v24);
      }
    }
    if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
    {
      v7 = 0;
      *a4 = &unk_180544090;
    }
    else
    {
      v16 = 0;
      if ( v7 < 0 )
      {
        while ( v16 < 0x5B )
        {
          v17 = 120LL * v16;
          if ( *(_DWORD *)((char *)&unk_1805444D0 + v17) == a1 )
          {
            v18 = *(const WCHAR **)((char *)&unk_1805444D0 + v17 + 8);
            if ( !v18 || a3 && CompareStringOrdinal(a3, -1, v18, -1, 1) == 2 )
            {
              v19 = *(_DWORD *)((char *)&unk_1805444D0 + v17 + 4);
              if ( !v19 || a2 == v19 )
              {
                *a4 = (char *)&unk_1805444D0 + v17;
                return 0;
              }
            }
          }
          ++v16;
        }
        if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
        {
          for ( i = 0; i < 0x5B; ++i )
          {
            v21 = 120LL * i;
            if ( *(_DWORD *)((char *)&unk_1805444D0 + v21) == -2143322111 )
            {
              v22 = *(const WCHAR **)((char *)&unk_1805444D0 + v21 + 8);
              if ( !v22 || a3 && CompareStringOrdinal(a3, -1, v22, -1, 1) == 2 )
              {
                v23 = *(_DWORD *)((char *)&unk_1805444D0 + v21 + 4);
                if ( !v23 || a2 == v23 )
                {
                  *a4 = (char *)&unk_1805444D0 + v21;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
    return (unsigned int)v7;
  }
}
