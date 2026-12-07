/*
 * XREFs of ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callers:
 *     ?s_ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@CAKPEAX@Z
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FailedToLoadDataFromDisk@PenWorkspaceBrokerTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?PurgeLowUsageApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEBU_FILETIME@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetCurTime
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::ProcessQueueThreadProc(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  HANDLE CurrentThread; // rax
  HRESULT Instance; // eax
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // r12
  DWORD v7; // eax
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r15d
  int v12; // eax
  RTL_SRWLOCK *v13; // rdi
  volatile signed __int32 *v14; // rdi
  int v15; // eax
  int v16; // eax
  int Defaults; // eax
  int v19; // eax
  int v20; // eax
  unsigned __int64 v21; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v23; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v24[4]; // [rsp+40h] [rbp-30h]
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  CurrentThread = GetCurrentThread();
  SetThreadDescription(CurrentThread, L"PenWorkspace work queue");
  CoInitializeEx(0LL, 2u);
  if ( *((_QWORD *)this + 23)
    || (Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)this + 23),
        Instance = CoCreateInstance(
                     &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                     0LL,
                     3u,
                     &GUID_de25675a_72de_44b4_9373_05170450c140,
                     (LPVOID *)this + 23),
        Instance >= 0) )
  {
    if ( (int)PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk((RTL_SRWLOCK *)this) < 0 )
    {
      PenWorkspaceBrokerTelemetry::FailedToLoadDataFromDisk(v4);
      Defaults = PenWorkspace::Discover::RecentAppsCache::LoadDefaults((RTL_SRWLOCK *)this);
      if ( Defaults < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          338LL,
          (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          (const char *)(unsigned int)Defaults);
      }
    }
    anonymous_namespace_::GetCurTime((LPFILETIME)this + 22);
    FileTime = (_FILETIME)(*((_QWORD *)this + 22) + 72000000000LL);
    v5 = HIDWORD(*(unsigned __int64 *)&FileTime);
    v6 = 0LL;
    *((_DWORD *)this + 44) = FileTime.dwLowDateTime;
LABEL_5:
    *((_DWORD *)this + 45) = v5;
    while ( 1 )
    {
      if ( !v6 )
      {
        v7 = WaitForSingleObjectEx(*((HANDLE *)this + 19), 0xFFFFFFFF, 0);
        if ( v7 == 258 )
        {
          break;
        }
        if ( v7 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            2602LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v8);
        }
      }
      if ( *((_BYTE *)this + 200) )
      {
        break;
      }
      AcquireSRWLockExclusive((PSRWLOCK)this + 20);
      v9 = *((_QWORD *)this + 17);
      v23 = (RTL_SRWLOCK *)((char *)this + 160);
      if ( v9 )
      {
        v6 = v9 - 1;
        v10 = *(_QWORD *)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 16) & (*((_QWORD *)this + 15) - 1LL)));
        v11 = *(_DWORD *)(v10 + 8);
        *(_QWORD *)v24 = *(_QWORD *)v10;
        *((_QWORD *)this + 17) = v9 - 1;
        if ( v9 == 1 )
        {
          *((_QWORD *)this + 16) &= v6;
        }
        else
        {
          ++*((_QWORD *)this + 16);
        }
        if ( this != (PenWorkspace::Discover::RecentAppsCache *)-160LL )
        {
          ReleaseSRWLockExclusive((PSRWLOCK)this + 20);
        }
        GetSystemTime(&SystemTime);
        SystemTimeToFileTime(&SystemTime, &FileTime);
        v12 = *((_DWORD *)this + 20);
        if ( v12 )
        {
          if ( v12 == v24[0] )
          {
            v13 = (RTL_SRWLOCK *)(*((_QWORD *)this + 11) + 48LL);
            AcquireSRWLockExclusive(v13);
            *(_DWORD *)(*((_QWORD *)this + 11) + 32LL) += v11;
            *(_FILETIME *)(*((_QWORD *)this + 11) + 36LL) = FileTime;
            if ( v13 )
            {
              ReleaseSRWLockExclusive(v13);
            }
          }
        }
        *((_DWORD *)this + 20) = 0;
        v14 = (volatile signed __int32 *)*((_QWORD *)this + 12);
        *((_QWORD *)this + 12) = 0LL;
        *((_QWORD *)this + 11) = 0LL;
        if ( v14 && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v14);
        }
        if ( v24[1] )
        {
          PenWorkspace::Discover::RecentAppsCache::TrackProcess((RTL_SRWLOCK *)this, v24[1], &FileTime);
        }
        if ( CompareFileTime(&FileTime, (const FILETIME *)this + 22) > 0 )
        {
          v19 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps((RTL_SRWLOCK *)this);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              393LL,
              (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)v19);
          }
          v20 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk((RTL_SRWLOCK *)this);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              395LL,
              (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)v20);
          }
          v21 = *(_QWORD *)&FileTime + 72000000000LL;
          *((_DWORD *)this + 44) = FileTime.dwLowDateTime - 1014444032;
          v5 = HIDWORD(v21);
          goto LABEL_5;
        }
      }
      else
      {
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
      }
    }
    v15 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps((RTL_SRWLOCK *)this);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        401LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v15);
    }
    v16 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk((RTL_SRWLOCK *)this);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        404LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v16);
    }
    CoUninitialize();
    (*(void (__fastcall **)(PenWorkspace::Discover::RecentAppsCache *))(*(_QWORD *)this + 16LL))(this);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      417LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)Instance);
    CoUninitialize();
    (*(void (__fastcall **)(PenWorkspace::Discover::RecentAppsCache *))(*(_QWORD *)this + 16LL))(this);
    return 0LL;
  }
}
