/*
 * XREFs of ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 *     ?_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@PEAUIAppLayout@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppTransitionManager::PrepareForAppTransitionAnimationRequest(
        CAppTransitionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  IUnknown **v5; // r14
  int v10; // eax
  IUnknownVtbl *lpVtbl; // rcx
  int v12; // r15d
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  struct IAppLayoutOperation *v16; // rbx
  __int64 (__fastcall *v17)(struct IAppLayoutOperation *, __int64 *); // rsi
  __int64 *v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  struct IAppLayoutOperation *v21; // rbx
  __int64 (__fastcall *v22)(struct IAppLayoutOperation *, __int64 *); // rsi
  __int64 *v23; // rdi
  char IsLayoutOperationCrossFadeOnly; // si
  unsigned int i; // r15d
  struct IAppLayoutOperation *v26; // rbx
  int (__fastcall *v27)(struct IAppLayoutOperation *, _QWORD, GUID *, struct IAppLayoutOperationItem **); // rdi
  int v28; // eax
  struct IAppLayoutOperation *v29; // rcx
  unsigned int v30; // [rsp+30h] [rbp-30h] BYREF
  int v31; // [rsp+34h] [rbp-2Ch]
  struct IAppLayoutOperation *v32; // [rsp+38h] [rbp-28h] BYREF
  struct IAppLayoutOperationItem *v33; // [rsp+40h] [rbp-20h] BYREF
  struct IAppLayout *v34; // [rsp+48h] [rbp-18h] BYREF
  struct IAppLayout *v35[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v5 = (IUnknown **)((char *)this - 88);
  if ( IsPPIEdition() && CAppTransitionManager::_IsImmersiveShellIdle(v5) )
  {
    return 0LL;
  }
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(((unsigned __int64)this + 32) & -(__int64)(v5 != 0LL), 1);
  lpVtbl = a2->lpVtbl;
  v12 = v10;
  v32 = 0LL;
  v31 = v10;
  v13 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IAppLayoutOperation **))lpVtbl->QueryInterface)(
          a2,
          &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
          &v32);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v13 = CAppTransitionManager::_BeginAnimationStage((CAppTransitionManager *)v5, 1, v32, a3, a4);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 82LL;
      goto LABEL_10;
    }
    v13 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v30);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 85LL;
      goto LABEL_10;
    }
    v16 = v32;
    v35[0] = 0LL;
    v34 = 0LL;
    v17 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)v32 + 40LL);
    v18 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)v35, &v33);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v18);
    v19 = v17(v16, v18);
    v14 = v19;
    if ( v19 >= 0 )
    {
      v21 = v32;
      v22 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)v32 + 48LL);
      v23 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v34, &v33);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v23);
      v19 = v22(v21, v23);
      v14 = v19;
      if ( v19 >= 0 )
      {
        IsLayoutOperationCrossFadeOnly = *((_DWORD *)this + 49) == 1;
        for ( i = 0; i < v30; ++i )
        {
          v26 = v32;
          v33 = 0LL;
          v27 = *(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, struct IAppLayoutOperationItem **))(*(_QWORD *)v32 + 32LL);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
          if ( v27(v26, i, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, &v33) >= 0 )
          {
            v28 = CAppTransitionManager::PrepareAppLayoutOperationForTransition(
                    (CAppTransitionManager *)v5,
                    v33,
                    v35[0],
                    v34);
            if ( v28 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                100LL,
                (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                (const char *)(unsigned int)v28);
            }
            if ( IsLayoutOperationCrossFadeOnly )
            {
              IsLayoutOperationCrossFadeOnly = CAppTransitionManager::IsLayoutOperationCrossFadeOnly(
                                                 (CAppTransitionManager *)v5,
                                                 v33);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
        }
        if ( IsLayoutOperationCrossFadeOnly )
        {
          *((_BYTE *)this + 194) = 0;
        }
        if ( *((_DWORD *)v5 + 73) == 2 )
        {
          CAppTransitionManager::_ClearAnimationPassState((CAppTransitionManager *)v5);
        }
        v12 = v31;
        v14 = 0;
        goto LABEL_28;
      }
      v20 = 90LL;
    }
    else
    {
      v20 = 89LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v19);
LABEL_28:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v35);
    goto LABEL_29;
  }
  v15 = 80LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_29:
  v29 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  if ( v12 >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(((unsigned __int64)this + 32) & -(__int64)(v5 != 0LL)));
  }
  return v14;
}
