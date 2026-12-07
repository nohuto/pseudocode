/*
 * XREFs of _GetActivationError
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z
 *     ?IsCodeIntegrityError@@YA_NJ@Z
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?IsRunningWdagContainer@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  bool v10; // al
  void *v11; // rax
  void *v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // r15
  const WCHAR *v16; // r8
  int v17; // eax
  unsigned int i; // edi
  __int64 v19; // r14
  const WCHAR *v20; // r8
  int v21; // eax
  __int64 v22[2]; // [rsp+30h] [rbp-10h] BYREF
  int v24; // [rsp+98h] [rbp+58h] BYREF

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
      {
        goto LABEL_6;
      }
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
      v24 = 0;
      if ( v10 )
      {
        v7 = 0;
        PolicyManager_GetPolicyInt((__int64)L"AppHVSI", (__int64)L"SaveFilesToHost", (__int64)&v24);
        v11 = &unk_1805497C0;
        if ( !v24 )
        {
          v11 = &unk_180549740;
        }
        *a4 = v11;
      }
      else if ( (int)WldpQueryPolicySettingEnabled2((__int64)L"WindowsLockdownWithoutStoreUI", (__int64)&v24) >= 0
             && v24 )
      {
        v7 = 0;
        LOBYTE(v24) = 0;
        wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)v22);
        if ( !v22[0]
          || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v22[0] + 48LL))(v22[0], &v24) < 0
          || (v13 = &unk_1805498C0, !(_BYTE)v24) )
        {
          v13 = &unk_180549840;
        }
        *a4 = v13;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v22);
      }
    }
    if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
    {
      v7 = 0;
      *a4 = &unk_180544090;
    }
    else
    {
      v14 = 0;
      if ( v7 < 0 )
      {
        while ( v14 < 0x5B )
        {
          v15 = 120LL * v14;
          if ( *(_DWORD *)((char *)&unk_1805444D0 + v15) == a1 )
          {
            v16 = *(const WCHAR **)((char *)&unk_1805444D0 + v15 + 8);
            if ( !v16 || a3 && CompareStringOrdinal(a3, -1, v16, -1, 1) == 2 )
            {
              v17 = *(_DWORD *)((char *)&unk_1805444D0 + v15 + 4);
              if ( !v17 || a2 == v17 )
              {
                *a4 = (char *)&unk_1805444D0 + v15;
                return 0;
              }
            }
          }
          ++v14;
        }
        if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
        {
          for ( i = 0; i < 0x5B; ++i )
          {
            v19 = 120LL * i;
            if ( *(_DWORD *)((char *)&unk_1805444D0 + v19) == -2143322111 )
            {
              v20 = *(const WCHAR **)((char *)&unk_1805444D0 + v19 + 8);
              if ( !v20 || a3 && CompareStringOrdinal(a3, -1, v20, -1, 1) == 2 )
              {
                v21 = *(_DWORD *)((char *)&unk_1805444D0 + v19 + 4);
                if ( !v21 || a2 == v21 )
                {
                  *a4 = (char *)&unk_1805444D0 + v19;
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
