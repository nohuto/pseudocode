/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057BFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHBindWithFolder2Shim @ 0x1800AC9AC (SHBindWithFolder2Shim.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z @ 0x1801364F0 (-_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z @ 0x1803DE510 (--$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z.c)
 *     SHCreateItemStore @ 0x180493240 (SHCreateItemStore.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x180579D54 (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x18057E964 (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18057EDC4 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18057F008 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x18057F140 (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18057FE00 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x18058048C (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1805808F4 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x180580C58 (-_ShouldStack@CEnumTask@@AEAAHXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x180580CB8 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x1805810D8 (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::InternalResumeRT(CEnumTask *this, const struct _GUID *a2)
{
  int Instance; // edi
  struct IBindCtx *v4; // r15
  struct _DSA *v5; // rsi
  struct IBindCtx *v6; // r14
  __int64 v7; // rdx
  char v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  BOOL v15; // eax
  int v16; // eax
  int v17; // esi
  struct IBindCtx *v19; // [rsp+30h] [rbp-50h] BYREF
  struct _DSA *v20; // [rsp+38h] [rbp-48h] BYREF
  struct IItemStore *v21; // [rsp+40h] [rbp-40h] BYREF
  struct IShellFolder *v22; // [rsp+48h] [rbp-38h] BYREF
  struct IEnumIDList *v23; // [rsp+50h] [rbp-30h] BYREF
  struct IUnknown *v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  int v26[4]; // [rsp+68h] [rbp-18h] BYREF

  Instance = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, (void **)&v24);
  if ( Instance >= 0 )
  {
    Instance = _GetFolderBindCtx(v24, (*((_DWORD *)this + 43) & 0x20) != 0, &v19);
    if ( Instance < 0 )
    {
LABEL_39:
      ((void (__fastcall *)(struct IUnknown *))v24->lpVtbl->Release)(v24);
      goto LABEL_40;
    }
    v4 = v19;
    Instance = SHBindWithFolder2Shim(0LL, *((const ITEMIDLIST **)this + 11), v19, &v22);
    if ( Instance < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(struct IBindCtx *))v4->lpVtbl->Release)(v4);
      goto LABEL_39;
    }
    v5 = 0LL;
    v21 = 0LL;
    v6 = 0LL;
    v20 = 0LL;
    v25 = 0LL;
    v19 = 0LL;
    if ( (unsigned int)CEnumTask::_ShouldStack(this) )
    {
      if ( (v8 & 0x18) != 0 )
      {
        v21 = (struct IItemStore *)*((_QWORD *)this + 16);
        (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)v21 + 8LL))(v21);
        if ( (*((_BYTE *)this + 172) & 8) != 0 )
          CEnumTask::_FilterFlatItemStore(this, (struct IShellFolder2 *)v22);
        goto LABEL_11;
      }
      Instance = SHCreateItemStore(*((_QWORD *)this + 11), v7, &v21);
      if ( Instance >= 0 )
      {
        Instance = CEnumTask::_EnumItemsFromFolder(this, v22);
        if ( Instance >= 0 )
        {
          v5 = (struct _DSA *)v25;
LABEL_11:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v9,
              &Shell32_DefView_Stack_Start,
              v10,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v26);
          Instance = CEnumTask::_CreateStackItems(this, v21, &v23);
          if ( Instance >= 0 )
          {
            v25 = 0LL;
            v6 = (struct IBindCtx *)v21;
            v14 = *((_QWORD *)this + 11);
            v21 = 0LL;
            v19 = v6;
            v20 = v5;
            Instance = SHCreateItemStore(v14, v11, &v21);
            if ( Instance >= 0 )
              Instance = CEnumTask::_EnumItemsToDPA(this, 0, (__int64)&v25);
            ((void (__fastcall *)(struct IEnumIDList *))v23->lpVtbl->Release)(v23);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v12,
              &Shell32_DefView_Stack_Stop,
              v13,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v26);
        }
      }
    }
    else
    {
      if ( (v8 & 1) != 0 )
      {
        v15 = CanFolderApplyItemFilter(v22);
        v16 = CEnumTask::_IncrEnumFolder(this, (struct IShellFolder2 *)v22, !v15);
      }
      else
      {
        Instance = SHCreateItemStore(*((_QWORD *)this + 11), v7, &v21);
        if ( Instance < 0 )
          goto LABEL_25;
        Instance = CEnumTask::_EnumItemsFromFolder(this, v22);
        if ( Instance < 0 )
          goto LABEL_25;
        v16 = CEnumTask::FilterGraphItems(this, v22, v21, (HDSA *)&v25, 0);
      }
      Instance = v16;
    }
LABEL_25:
    if ( v21
      && !*((_DWORD *)this + 16)
      && ((unsigned int)CEnumTask::_ShouldStack(this) || (*((_DWORD *)this + 43) & 1) == 0) )
    {
      v17 = CEnumTask::_MergeEnum(this, 1, (__int64)&v25, *((_QWORD *)this + 15));
      if ( v17 >= 0 )
      {
        if ( v6 == *((struct IBindCtx **)this + 16)
          || (v17 = CEnumTask::_MergeEnum(this, 0, (__int64)&v20, *((_QWORD *)this + 16)), v17 >= 0) )
        {
          if ( (*((_BYTE *)this + 172) & 4) != 0 )
            CEnumTask::_SortByCustomOrder(this);
          CEnumTask::_PushBatchToView((_DWORD)this, (_DWORD)v22, (_DWORD)this + 104, (_DWORD)this + 112, (__int64)v21);
        }
      }
      if ( Instance >= 0 )
        Instance = v17;
    }
    SafeRelease<IItemStoreOwner>((__int64 *)&v21);
    CDSA_Base<int>::Destroy((struct _DSA **)&v25);
    SafeRelease<IItemStoreOwner>((__int64 *)&v19);
    CDSA_Base<int>::Destroy(&v20);
    ((void (__fastcall *)(struct IShellFolder *))v22->lpVtbl->Release)(v22);
    goto LABEL_38;
  }
LABEL_40:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 24LL))(
    *((_QWORD *)this + 28),
    (unsigned int)Instance);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 40LL))(
    *((_QWORD *)this + 28),
    (unsigned int)Instance);
  return 0LL;
}
