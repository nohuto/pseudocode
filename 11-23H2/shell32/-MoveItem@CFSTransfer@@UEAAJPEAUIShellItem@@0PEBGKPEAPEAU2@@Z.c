/*
 * XREFs of ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18054BD20
 * Callers:
 *     ?RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x18054CEC0 (-RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18000E1B4 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DBBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18054EC74 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180551574 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180551720 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180551B54 (-_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATIO.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180551CD8 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180552EB4 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1805534B4 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1805536A8 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::MoveItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  CFSTransfer *v9; // r15
  CFSTransfer *v10; // rcx
  int IsOperationUnderSameSyncRoot; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edi
  bool v14; // r13
  int ParentAndChildIDListFromItem; // r14d
  struct IShellItem *v16; // rdi
  BOOL v17; // ebx
  unsigned int v18; // ebx
  struct IShellItem *v19; // r11
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rdi
  struct IShellItem **v21; // r12
  bool v23[8]; // [rsp+30h] [rbp-48h] BYREF
  struct IShellItem **v24; // [rsp+38h] [rbp-40h]
  struct IShellItem *v25; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v26; // [rsp+48h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-20h] BYREF
  LPVOID v29; // [rsp+60h] [rbp-18h] BYREF

  v25 = a3;
  v24 = a6;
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
    goto LABEL_34;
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
      v28 = 0;
      v14 = 0;
      v23[0] = 0;
      if ( !*((_DWORD *)this + 42) && (a5 & 0x4000) == 0 )
      {
        IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationUnderSameSyncRoot(
                                         v9,
                                         (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v28);
        if ( IsOperationUnderSameSyncRoot < 0 )
          goto LABEL_34;
        v13 = v28;
      }
      IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationPermissibleForSharedFolders(v12, a2, v25, v13);
      if ( IsOperationUnderSameSyncRoot >= 0 )
      {
        if ( !*((_DWORD *)this + 42) )
        {
          IsOperationUnderSameSyncRoot = CFSTransfer::_IsAllowedRecycleBinOperation(v9, v13, v23);
          if ( IsOperationUnderSameSyncRoot < 0 )
            goto LABEL_34;
          v14 = v23[0];
        }
        v29 = 0LL;
        v28 = 0;
        ParentAndChildIDListFromItem = -2147467259;
        v16 = v25;
        if ( !IsFileSystemItem(v25) || *((_DWORD *)this + 40) != 1 )
          goto LABEL_24;
        v17 = 0;
        if ( ((int (__fastcall *)(struct IShellItem *, LPVOID *))a2->lpVtbl->GetParent)(a2, &v26) < 0 )
          goto LABEL_19;
        if ( (*(int (__fastcall **)(LPVOID, struct IShellItem *, __int64, struct IShellItem **))(*(_QWORD *)v26 + 56LL))(
               v26,
               v16,
               0x10000000LL,
               &v25) >= 0 )
          v17 = (_DWORD)v25 == 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !v17 )
        {
LABEL_19:
          v18 = a5;
          if ( (a5 & 0x200) != 0 )
          {
            ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                             a2,
                                             (__int64)&GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                                             &v25,
                                             &pv);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v19 = v25;
              GetParent = v25->lpVtbl->GetParent;
              if ( v29 )
              {
                wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v29);
                v19 = v25;
              }
              v29 = 0LL;
              ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, LPVOID, LPVOID *, unsigned int *))GetParent)(
                                               v19,
                                               pv,
                                               &v29,
                                               &v28);
              ((void (__fastcall *)(struct IShellItem *))v25->lpVtbl->Release)(v25);
              CoTaskMemFree(pv);
            }
          }
        }
        else
        {
LABEL_24:
          v18 = a5;
        }
        v21 = v24;
        IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v9, v18, v14, v24);
        if ( IsOperationUnderSameSyncRoot == -2144927710 )
        {
          if ( *((_DWORD *)this + 42) )
            IsOperationUnderSameSyncRoot = -2144927711;
        }
        else if ( IsOperationUnderSameSyncRoot >= 0
               && ParentAndChildIDListFromItem >= 0
               && (int)GetParentAndChildIDListFromItem(
                         *v21,
                         (__int64)&GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
                         &pv,
                         &v26) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, LPVOID, LPVOID, _QWORD))(*(_QWORD *)pv + 40LL))(pv, v26, v29, v28);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          CoTaskMemFree(v26);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
      }
    }
  }
LABEL_34:
  CFSTransfer::_ClearTransferInfo(v9);
  return (unsigned int)IsOperationUnderSameSyncRoot;
}
