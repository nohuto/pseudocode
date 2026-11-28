/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180064764
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180062230 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801817BC (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x18018276C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5,
        struct _GUID *a6)
{
  RTL_SRWLOCK *v10; // rbx
  PVOID Ptr; // rcx
  int v12; // eax
  IsGameManager *v13; // rcx
  unsigned int v14; // esi
  unsigned int v15; // edi
  int IsGameEnabled; // eax
  __int64 v18; // rax
  int updated; // eax
  struct KnownGameList::IGameEntry *v20[2]; // [rsp+40h] [rbp-68h] BYREF
  struct _GUID v21; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v10 = this + 4;
  v20[1] = (struct KnownGameList::IGameEntry *)&this[4];
  AcquireSRWLockShared(this + 4);
  v20[0] = 0LL;
  *a5 = 0;
  Ptr = this[3].Ptr;
  if ( Ptr )
  {
    v12 = (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, struct KnownGameList::IGameEntry **))(*(_QWORD *)Ptr + 56LL))(
            Ptr,
            a2,
            v20);
    v14 = v12;
    v15 = -2147023728;
    if ( v12 != -2147023728 )
    {
      if ( v12 >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v13, v20[0], a5);
        v15 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v18 = *(_QWORD *)&a3->Data1;
          if ( !*(_QWORD *)&a3->Data1 )
            v18 = *(_QWORD *)a3->Data4;
          if ( !v18 )
          {
            v21 = *a3;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this, v20[0], &v21, a4, 0, 0LL, a6);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x4A3,
                (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated);
          }
          v15 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49A,
            (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x498,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12);
        v15 = v14;
      }
    }
  }
  else
  {
    v15 = -2147467261;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v20);
  ReleaseSRWLockShared(v10);
  return v15;
}
