/*
 * XREFs of ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1804C66D0
 * Callers:
 *     ?RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1804C7820 (-RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180043EE0 (GetParentAndChildIDListFromItem.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18022AD94 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1804C9408 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1804CBAA8 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804CBC54 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1804CC088 (-_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATIO.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1804CC20C (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1804CD3FC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1804CD9FC (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1804CDBF0 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSTransfer::MoveItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  CFSTransfer *v9; // r14
  CFSTransfer *v10; // rcx
  int IsOperationUnderSameSyncRoot; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edi
  bool v14; // r13
  int ParentAndChildIDListFromItem; // r15d
  struct IShellItem *v16; // rdi
  BOOL v17; // ebx
  struct IShellItem *v18; // rcx
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // r15
  void *v20; // rdi
  DWORD LastError; // ebx
  struct IShellItem **v22; // r12
  bool v24[8]; // [rsp+30h] [rbp-48h] BYREF
  struct IShellItem **v25; // [rsp+38h] [rbp-40h]
  struct IShellItem *v26; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v27; // [rsp+48h] [rbp-30h] BYREF
  LPVOID v28; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-18h] BYREF

  v26 = a3;
  v25 = a6;
  *a6 = 0LL;
  v9 = (CFSTransfer *)((char *)this - 8);
  if ( CFSTransfer::_InitTransferInfoSrc(
         (CFSTransfer *)((char *)this - 8),
         a2,
         a3,
         *((_DWORD *)this + 42) != 0 ? 4 : 1,
         a5) < 0 )
  {
    IsOperationUnderSameSyncRoot = -2147024879;
    goto LABEL_33;
  }
  IsOperationUnderSameSyncRoot = CFSTransfer::_SetNameDst(v9, a4);
  if ( IsOperationUnderSameSyncRoot >= 0 )
  {
    if ( CFSTransfer::_ShouldExcludeItem(v10, a2) )
    {
      IsOperationUnderSameSyncRoot = 2555912;
    }
    else
    {
      v13 = 0;
      v29 = 0;
      v14 = 0;
      v24[0] = 0;
      if ( !*((_DWORD *)this + 42) && (a5 & 0x4000) == 0 )
      {
        IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationUnderSameSyncRoot(
                                         v9,
                                         (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v29);
        if ( IsOperationUnderSameSyncRoot < 0 )
          goto LABEL_33;
        v13 = v29;
      }
      IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationPermissibleForSharedFolders(v12, a2, v26, v13);
      if ( IsOperationUnderSameSyncRoot >= 0 )
      {
        if ( !*((_DWORD *)this + 42) )
        {
          IsOperationUnderSameSyncRoot = CFSTransfer::_IsAllowedRecycleBinOperation(v9, v13, v24);
          if ( IsOperationUnderSameSyncRoot < 0 )
            goto LABEL_33;
          v14 = v24[0];
        }
        pv = 0LL;
        v29 = 0;
        ParentAndChildIDListFromItem = -2147467259;
        v16 = v26;
        if ( IsFileSystemItem(v26) && *((_DWORD *)this + 40) == 1 )
        {
          v17 = 0;
          if ( ((int (__fastcall *)(struct IShellItem *, LPVOID *))a2->lpVtbl->GetParent)(a2, &v27) < 0 )
            goto LABEL_36;
          if ( (*(int (__fastcall **)(LPVOID, struct IShellItem *, __int64, struct IShellItem **))(*(_QWORD *)v27 + 56LL))(
                 v27,
                 v16,
                 0x10000000LL,
                 &v26) >= 0 )
            v17 = (_DWORD)v26 == 0;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v27 + 16LL))(v27);
          if ( !v17 )
          {
LABEL_36:
            if ( (a5 & 0x200) != 0 )
            {
              ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                               a2,
                                               (__int64)&GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                                               &v26,
                                               &v28);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                v18 = v26;
                GetParent = v26->lpVtbl->GetParent;
                v20 = pv;
                if ( pv )
                {
                  LastError = GetLastError();
                  CoTaskMemFree(v20);
                  SetLastError(LastError);
                  v18 = v26;
                }
                pv = 0LL;
                ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, LPVOID, LPVOID *, unsigned int *))GetParent)(
                                                 v18,
                                                 v28,
                                                 &pv,
                                                 &v29);
                ((void (__fastcall *)(struct IShellItem *))v26->lpVtbl->Release)(v26);
                CoTaskMemFree(v28);
              }
            }
          }
        }
        v22 = v25;
        IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v9, a5, v14, v25);
        if ( IsOperationUnderSameSyncRoot == -2144927710 )
        {
          if ( *((_DWORD *)this + 42) )
            IsOperationUnderSameSyncRoot = -2144927711;
        }
        else if ( IsOperationUnderSameSyncRoot >= 0
               && ParentAndChildIDListFromItem >= 0
               && (int)GetParentAndChildIDListFromItem(
                         *v22,
                         (__int64)&GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                         &v28,
                         &v27) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, LPVOID, LPVOID, _QWORD))(*(_QWORD *)v28 + 40LL))(v28, v27, pv, v29);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v28 + 16LL))(v28);
          CoTaskMemFree(v27);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      }
    }
  }
LABEL_33:
  CFSTransfer::_ClearTransferInfo(v9);
  return (unsigned int)IsOperationUnderSameSyncRoot;
}
