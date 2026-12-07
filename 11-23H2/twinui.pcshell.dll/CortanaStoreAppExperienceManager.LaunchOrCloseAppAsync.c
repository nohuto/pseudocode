/*
 * XREFs of ?LaunchOrCloseAppAsync@CortanaStoreAppExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$AppLaunched@W4Location@PerfTrack@@PEBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Location@1@$$QEAPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateAppAsync@CortanaStoreAppExperienceManager@@AEAAJ_NPEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetStoreCortanaAumId@CortanaExperienceHelpers@@YA?AUhstring@winrt@@XZ
 *     ?OnViewConsolidationRequested@CortanaStoreAppExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CortanaStoreAppExperienceManager::LaunchOrCloseAppAsync(
        CortanaStoreAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  winrt::hstring *v4; // rax
  CortanaStoreAppExperienceManager *v5; // rcx
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 result; // rax
  HWND v10; // rdi
  HMONITOR v11; // rsi
  HMONITOR v12; // r14
  HRESULT WindowAttribute; // eax
  bool *v14; // rdx
  winrt::hstring *StoreCortanaAumId; // rax
  CortanaStoreAppExperienceManager *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvAttribute; // [rsp+50h] [rbp+8h] BYREF
  int v21; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v22; // [rsp+60h] [rbp+18h] BYREF
  volatile signed __int32 *v23; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 14);
    if ( v3 )
    {
      v10 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
      v11 = MonitorFromWindow(v10, 0);
      v12 = MonitorFromRect((LPCRECT)((char *)this + 184), 0);
      pvAttribute = 0;
      WindowAttribute = DwmGetWindowAttribute(v10, 0xEu, &pvAttribute, 4u);
      if ( WindowAttribute < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          503LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)WindowAttribute);
      }
      if ( pvAttribute || v11 != v12 )
      {
        StoreCortanaAumId = (winrt::hstring *)CortanaExperienceHelpers::GetStoreCortanaAumId(
                                                (volatile signed __int32 *)&v23,
                                                v14);
        v22 = winrt::hstring::c_str(StoreCortanaAumId);
        v21 = 38;
        PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const *>(&v21, &v22);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
        v17 = CortanaStoreAppExperienceManager::ActivateAppAsync(v16, 0, (unsigned __int16 *)&Buffer);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            510LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
            (const char *)(unsigned int)v17);
          return v18;
        }
      }
      else
      {
        CortanaStoreAppExperienceManager::OnViewConsolidationRequested((CortanaStoreAppExperienceManager *)((char *)this - 120));
      }
      result = 0LL;
    }
    else
    {
      v4 = (winrt::hstring *)CortanaExperienceHelpers::GetStoreCortanaAumId((volatile signed __int32 *)&v23, (bool *)a2);
      v22 = winrt::hstring::c_str(v4);
      v21 = 38;
      PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const *>(&v21, &v22);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
      v6 = CortanaStoreAppExperienceManager::ActivateAppAsync(v5, 0, (unsigned __int16 *)&Buffer);
      v8 = v6;
      if ( v6 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          492LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
        result = v8;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x206,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
                           v7);
  }
  return result;
}
