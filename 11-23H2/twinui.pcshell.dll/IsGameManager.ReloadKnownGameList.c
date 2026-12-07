/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3c15b6c4b0f25e6c8fa76989c1b5edcd___
 */

// Hidden C++ exception states: #wind=1
void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  int KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  bool v5; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+28h] BYREF
  IsGameManager *v7; // [rsp+50h] [rbp+30h] BYREF

  v6 = 0;
  if ( !_InterlockedExchange((volatile __int32 *)this + 10, 1) )
  {
    v5 = 0;
    if ( !*((_QWORD *)this + 3) )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder((RTL_SRWLOCK *)this, 0);
      if ( KGLFromGameDVRFolder < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          452LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)KGLFromGameDVRFolder);
      }
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, *((_DWORD *)this + 11), &v5);
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      L"KGLToGCSUpdatedRevision",
      &v6);
    if ( v5 || v6 != *((_DWORD *)this + 11) )
    {
      v7 = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
      v7 = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
      Windows::Internal::ComTaskPool::QueueTask__lambda_3c15b6c4b0f25e6c8fa76989c1b5edcd___(v3, &v7);
      if ( v7 )
      {
        (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)this + 16LL))(this);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 10, 0);
    }
  }
}
