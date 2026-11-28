/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804E26F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHBindWithFolder2Shim @ 0x1800BAAB8 (SHBindWithFolder2Shim.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z @ 0x1803578C4 (--$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z.c)
 *     SHCreateItemStore @ 0x18040EC64 (SHCreateItemStore.c)
 *     BindCtx_CreateWithObjectParam_10 @ 0x1804E0C58 (BindCtx_CreateWithObjectParam_10.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x1804E0DB4 (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x1804E46BC (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4A90 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4CC4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x1804E4DFC (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1804E5A80 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x1804E60B0 (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1804E6518 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x1804E687C (-_ShouldStack@CEnumTask@@AEAAHXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x1804E68E8 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x1804E6CA4 (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::InternalResumeRT(CEnumTask *this, const struct _GUID *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  LPBC v5; // r15
  struct _DSA *v6; // rsi
  IBindCtx *v7; // r14
  __int64 v8; // rdx
  char v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  BOOL v16; // eax
  int v17; // eax
  CEnumTask *v18; // rcx
  int v19; // esi
  LPBC v21; // [rsp+30h] [rbp-50h] BYREF
  struct _DSA *v22; // [rsp+38h] [rbp-48h] BYREF
  struct IItemStore *v23; // [rsp+40h] [rbp-40h] BYREF
  struct IShellFolder *v24; // [rsp+48h] [rbp-38h] BYREF
  struct IEnumIDList *v25; // [rsp+50h] [rbp-30h] BYREF
  void *v26; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  int v28[4]; // [rsp+68h] [rbp-18h] BYREF

  v4 = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, &v26);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_CreateWithObjectParam_10(v3, (__int64)v26, &v21);
    if ( v4 < 0 )
    {
LABEL_38:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
      goto LABEL_39;
    }
    v5 = v21;
    v4 = SHBindWithFolder2Shim(0LL, *((const ITEMIDLIST **)this + 11), v21, &v24);
    if ( v4 < 0 )
    {
LABEL_37:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
      goto LABEL_38;
    }
    v6 = 0LL;
    v23 = 0LL;
    v7 = 0LL;
    v22 = 0LL;
    v27 = 0LL;
    v21 = 0LL;
    if ( (unsigned int)CEnumTask::_ShouldStack(this) )
    {
      if ( (v9 & 0x18) != 0 )
      {
        v23 = (struct IItemStore *)*((_QWORD *)this + 16);
        (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)v23 + 8LL))(v23);
        if ( (*((_BYTE *)this + 172) & 8) != 0 )
          CEnumTask::_FilterFlatItemStore(this, (struct IShellFolder2 *)v24);
        goto LABEL_11;
      }
      v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v23);
      if ( v4 >= 0 )
      {
        v4 = CEnumTask::_EnumItemsFromFolder(this, v24);
        if ( v4 >= 0 )
        {
          v6 = (struct _DSA *)v27;
LABEL_11:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v10,
              &Shell32_DefView_Stack_Start,
              v11,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v28);
          v4 = CEnumTask::_CreateStackItems(this, v23, &v25);
          if ( v4 >= 0 )
          {
            v27 = 0LL;
            v7 = (IBindCtx *)v23;
            v15 = *((_QWORD *)this + 11);
            v23 = 0LL;
            v21 = v7;
            v22 = v6;
            v4 = SHCreateItemStore(v15, v12, &v23);
            if ( v4 >= 0 )
              v4 = CEnumTask::_EnumItemsToDPA(this, 0, (__int64)&v27);
            ((void (__fastcall *)(struct IEnumIDList *))v25->lpVtbl->Release)(v25);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v13,
              &Shell32_DefView_Stack_Stop,
              v14,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v28);
        }
      }
    }
    else
    {
      if ( (v9 & 1) != 0 )
      {
        v16 = CanFolderApplyItemFilter(v24);
        v17 = CEnumTask::_IncrEnumFolder(this, (struct IShellFolder2 *)v24, !v16);
      }
      else
      {
        v4 = SHCreateItemStore(*((_QWORD *)this + 11), v8, &v23);
        if ( v4 < 0 )
          goto LABEL_24;
        v17 = CEnumTask::_EnumItemsFromFolder(this, v24);
      }
      v4 = v17;
    }
LABEL_24:
    if ( v23
      && !*((_DWORD *)this + 16)
      && ((unsigned int)CEnumTask::_ShouldStack(this) || (*((_DWORD *)this + 43) & 1) == 0) )
    {
      v19 = CEnumTask::_MergeEnum(v18, 1, (__int64)&v27, *((_QWORD *)this + 15));
      if ( v19 >= 0 )
      {
        if ( v7 == *((IBindCtx **)this + 16)
          || (v19 = CEnumTask::_MergeEnum(this, 0, (__int64)&v22, *((_QWORD *)this + 16)), v19 >= 0) )
        {
          if ( (*((_BYTE *)this + 172) & 4) != 0 )
            CEnumTask::_SortByCustomOrder(this);
          CEnumTask::_PushBatchToView((_DWORD)this, (_DWORD)v24, (_DWORD)this + 104, (_DWORD)this + 112, (__int64)v23);
        }
      }
      if ( v4 >= 0 )
        v4 = v19;
    }
    SafeRelease<IItemStoreOwner>((__int64 *)&v23);
    CDSA_Base<HWND__ *>::Destroy((struct _DSA **)&v27);
    SafeRelease<IItemStoreOwner>((__int64 *)&v21);
    CDSA_Base<HWND__ *>::Destroy(&v22);
    ((void (__fastcall *)(struct IShellFolder *))v24->lpVtbl->Release)(v24);
    goto LABEL_37;
  }
LABEL_39:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 40LL))(*((_QWORD *)this + 28), (unsigned int)v4);
  return 0LL;
}
