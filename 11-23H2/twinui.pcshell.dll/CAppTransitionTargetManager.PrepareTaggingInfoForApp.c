/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CAppTransitionTarget_CreateInstance
 *     s_GetTargetTypeForOperationItem
 */

__int64 __fastcall CAppTransitionTargetManager::PrepareTaggingInfoForApp(
        CAppTransitionTargetManager *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  int TargetTypeForOperationItem; // ebx
  int v10; // eax
  int v11; // edi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  void *v15; // r8
  IUnknownVtbl *lpVtbl; // rbx
  __int64 v17; // rdx
  __int64 *v18; // rdx
  int v19; // [rsp+20h] [rbp-38h]
  __int64 v20[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown punk; // [rsp+60h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 104) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  TargetTypeForOperationItem = s_GetTargetTypeForOperationItem(*((_DWORD *)this + 23), (__int64)a2);
  if ( TargetTypeForOperationItem != -1 )
  {
    punk.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
    v10 = CAppTransitionTarget_CreateInstance(
            *((IUnknown **)this + 3),
            TargetTypeForOperationItem,
            (CAppTransitionTargetManager *)((char *)this + 72),
            *((_DWORD *)this + 27),
            v19,
            &punk);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = (unsigned int)v10;
      v13 = 61LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
        (const char *)v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      return (unsigned int)v11;
    }
    v14 = (*((__int64 (__fastcall **)(IUnknownVtbl *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))punk.lpVtbl->QueryInterface
           + 3))(
            punk.lpVtbl,
            a2,
            a3,
            a4);
    v11 = v14;
    if ( v14 < 0 )
    {
      v12 = (unsigned int)v14;
      v13 = 63LL;
      goto LABEL_17;
    }
    lpVtbl = punk.lpVtbl;
    v20[0] = (__int64)punk.lpVtbl;
    if ( punk.lpVtbl )
    {
      (*((void (__fastcall **)(IUnknownVtbl *))punk.lpVtbl->QueryInterface + 1))(punk.lpVtbl);
    }
    v17 = *((_QWORD *)this + 6);
    v11 = 0;
    if ( v17 != *((_QWORD *)this + 8)
      || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 40,
                  v17 + 1,
                  v15),
          v11 >= 0) )
    {
      v18 = (__int64 *)(*((_QWORD *)this + 5) + 8 * (*((_QWORD *)this + 6))++);
      if ( v18 )
      {
        *v18 = 0LL;
        if ( v18 != v20 )
        {
          v20[0] = 0LL;
          *v18 = (__int64)lpVtbl;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v20);
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 65LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  }
  return 0LL;
}
