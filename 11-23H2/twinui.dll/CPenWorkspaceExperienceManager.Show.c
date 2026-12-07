/*
 * XREFs of ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Show(HSTRING *this, char *a2)
{
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  HSTRING_HEADER *v13; // rax
  clock_t v15; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v5 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v5, (unsigned __int8 *)dword_1804AFDA6, 0LL, 0LL, 2u, &v17);
  }
  if ( !CPenWorkspaceExperienceManager::CanLaunchPenWorkspace((CPenWorkspaceExperienceManager *)this, v4, v6, v7) )
  {
    v9 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                     v8,
                     (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
    if ( *v9 > 5u )
    {
      tlgWriteTransfer_EventWriteTransfer((__int64)v9, (unsigned __int8 *)dword_1804AFD61, 0LL, 0LL, 2u, &v17);
    }
    return 0LL;
  }
  if ( a2 && *(_WORD *)a2 )
  {
    v17.Ptr = 0LL;
    *(_QWORD *)&v17.Size = 0LL;
    v18 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v17,
            (char *)L"Windows.Internal.ShellExperience.PenWorkspace",
            0x2DuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1573LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      return v11;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v17,
            (char *)L" ",
            1uLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1574LL;
      goto LABEL_16;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v17, a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1575LL;
      goto LABEL_16;
    }
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v17);
    v10 = CSingleViewShellExperience::SetArgs(this + 18, (HSTRING)v13[1].Reserved.Reserved1);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1577LL;
      goto LABEL_16;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  v15 = clock();
  *((_DWORD *)this + 149) = 1;
  *((_DWORD *)this + 151) = v15;
  CPenWorkspaceExperienceManager::ShowExperienceView((pplx::details::_CancellationTokenState **)this);
  return 0LL;
}
