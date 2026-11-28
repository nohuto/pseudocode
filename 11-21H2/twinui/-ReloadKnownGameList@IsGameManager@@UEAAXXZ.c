/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180060A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005E724 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18008A758 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d1d518c87d6738c070b57de6e43fd390___ @ 0x18017FCF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_d1d518c87d6738c070b57de6e43fd390___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  int KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v5; // [rsp+60h] [rbp+20h] BYREF
  int pvData; // [rsp+68h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+30h] BYREF
  IsGameManager *v8; // [rsp+78h] [rbp+38h] BYREF

  pvData = 0;
  if ( !_InterlockedExchange((volatile __int32 *)this + 10, 1) )
  {
    v5 = 0;
    if ( !*((_QWORD *)this + 3) )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(this, 0);
      if ( KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1BD,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)KGLFromGameDVRFolder);
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, *((_DWORD *)this + 11), &v5);
    pcbData = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      L"KGLToGCSUpdatedRevision",
      0x10u,
      0LL,
      &pvData,
      &pcbData);
    if ( v5 || pvData != *((_DWORD *)this + 11) )
    {
      v8 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
      v8 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
      Windows::Internal::ComTaskPool::QueueTask__lambda_d1d518c87d6738c070b57de6e43fd390___(v3, &v8);
      if ( v8 )
        (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v8 + 16LL))(v8);
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)this + 16LL))(this);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 10, 0);
    }
  }
}
