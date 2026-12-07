/*
 * XREFs of ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 * Callees:
 *     ??1CAppTransitionTagger@@QEAA@XZ
 *     ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppTransitionManager::_TagApps(CAppTransitionManager *this, struct IAppLayoutOperation *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // esi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int i; // esi
  __int64 v9; // rax
  int (__fastcall *v10)(struct IAppLayoutOperation *, _QWORD, GUID *, struct IAppLayoutOperationItem **); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  struct IAppLayoutOperationItem *v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 23);
  v4 = *((_DWORD *)this + 75);
  v15 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  (*(void (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, (char *)this + 264, v4);
  v6 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    for ( i = 0; i < v13; ++i )
    {
      v9 = *(_QWORD *)a2;
      v14 = 0LL;
      v10 = *(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, struct IAppLayoutOperationItem **))(v9 + 32);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
      if ( v10(a2, i, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, &v14) >= 0 )
      {
        CAppTransitionManager::_PrepareTaggingInfoForApp(this, v14);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    }
    if ( *((_DWORD *)this + 71) == 1 && !*((_BYTE *)this + 281) )
    {
      CAppTransitionManager::_TagBuffer(this, a2);
    }
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      420LL,
      (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  CAppTransitionTagger::~CAppTransitionTagger((CAppTransitionTagger *)&v15);
  return v7;
}
