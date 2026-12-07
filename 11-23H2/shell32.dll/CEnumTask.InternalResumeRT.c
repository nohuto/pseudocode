/*
 * XREFs of ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z
 *     ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z
 *     ?_ShouldStack@CEnumTask@@AEAAHXZ
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHBindWithFolder2Shim
 *     SHCreateItemStore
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
  struct IItemStore *v17; // r11
  int v18; // esi
  struct IBindCtx *v20; // [rsp+30h] [rbp-50h] BYREF
  struct _DSA *v21; // [rsp+38h] [rbp-48h] BYREF
  struct IItemStore *v22; // [rsp+40h] [rbp-40h] BYREF
  struct IShellFolder *v23; // [rsp+48h] [rbp-38h] BYREF
  struct IEnumIDList *v24; // [rsp+50h] [rbp-30h] BYREF
  struct IUnknown *v25; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+68h] [rbp-18h] BYREF

  Instance = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, (void **)&v25);
  if ( Instance >= 0 )
  {
    Instance = _GetFolderBindCtx(v25, (*((_DWORD *)this + 43) & 0x20) != 0, &v20);
    if ( Instance < 0 )
    {
LABEL_39:
      ((void (__fastcall *)(struct IUnknown *))v25->lpVtbl->Release)(v25);
      goto LABEL_40;
    }
    v4 = v20;
    Instance = SHBindWithFolder2Shim(0LL, *((const ITEMIDLIST **)this + 11), v20, (void **)&v23);
    if ( Instance < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(struct IBindCtx *))v4->lpVtbl->Release)(v4);
      goto LABEL_39;
    }
    v5 = 0LL;
    v22 = 0LL;
    v6 = 0LL;
    v21 = 0LL;
    v26 = 0LL;
    v20 = 0LL;
    if ( (unsigned int)CEnumTask::_ShouldStack(this) )
    {
      if ( (v8 & 0x18) != 0 )
      {
        v22 = (struct IItemStore *)*((_QWORD *)this + 16);
        (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)v22 + 8LL))(v22);
        if ( (*((_BYTE *)this + 172) & 8) != 0 )
        {
          CEnumTask::_FilterFlatItemStore(this, v23);
        }
        goto LABEL_11;
      }
      Instance = SHCreateItemStore(*((_QWORD *)this + 11), v7, &v22);
      if ( Instance >= 0 )
      {
        Instance = CEnumTask::_EnumItemsFromFolder(this, (struct _GUID *)v23, v22, (HDSA *)&v26);
        if ( Instance >= 0 )
        {
          v5 = (struct _DSA *)v26;
LABEL_11:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(v9, &Shell32_DefView_Stack_Start, v10, 1u, &v27);
          }
          Instance = CEnumTask::_CreateStackItems(this, v22, &v24);
          if ( Instance >= 0 )
          {
            v26 = 0LL;
            v6 = (struct IBindCtx *)v22;
            v14 = *((_QWORD *)this + 11);
            v22 = 0LL;
            v20 = v6;
            v21 = v5;
            Instance = SHCreateItemStore(v14, v11, &v22);
            if ( Instance >= 0 )
            {
              Instance = CEnumTask::_EnumItemsToDPA(this, (__int64)v24, v22, v23, 0, (HDSA *)&v26);
            }
            ((void (__fastcall *)(struct IEnumIDList *))v24->lpVtbl->Release)(v24);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(v12, &Shell32_DefView_Stack_Stop, v13, 1u, &v27);
          }
        }
      }
    }
    else
    {
      if ( (v8 & 1) != 0 )
      {
        v15 = CanFolderApplyItemFilter(v23);
        v16 = CEnumTask::_IncrEnumFolder(this, (struct IShellFolder2 *)v23, !v15);
      }
      else
      {
        Instance = SHCreateItemStore(*((_QWORD *)this + 11), v7, &v22);
        if ( Instance < 0 )
        {
          goto LABEL_25;
        }
        Instance = CEnumTask::_EnumItemsFromFolder(this, (struct _GUID *)v23, v22, (HDSA *)&v26);
        if ( Instance < 0 )
        {
          goto LABEL_25;
        }
        v16 = CEnumTask::FilterGraphItems(this, (IUnknown *)v23, v22, (HDSA *)&v26, 0);
      }
      Instance = v16;
    }
LABEL_25:
    if ( v22
      && !*((_DWORD *)this + 16)
      && ((unsigned int)CEnumTask::_ShouldStack(this) || (*((_DWORD *)this + 43) & 1) == 0) )
    {
      v18 = CEnumTask::_MergeEnum(
              this,
              1,
              (struct IUnknown *)v23,
              v17,
              (HDSA *)&v26,
              *((struct IItemStore **)this + 15));
      if ( v18 >= 0 )
      {
        if ( v6 == *((struct IBindCtx **)this + 16)
          || (v18 = CEnumTask::_MergeEnum(
                      this,
                      0,
                      (struct IUnknown *)v23,
                      (struct IItemStore *)v6,
                      &v21,
                      *((struct IItemStore **)this + 16)),
              v18 >= 0) )
        {
          if ( (*((_BYTE *)this + 172) & 4) != 0 )
          {
            CEnumTask::_SortByCustomOrder(this);
          }
          CEnumTask::_PushBatchToView((__int64)this, (__int64)v23, (HDSA *)this + 13, (HDSA *)this + 14, (__int64)v22);
        }
      }
      if ( Instance >= 0 )
      {
        Instance = v18;
      }
    }
    SafeRelease<IItemStoreOwner>((__int64 *)&v22);
    CDSA_Base<int>::Destroy((struct _DSA **)&v26);
    SafeRelease<IItemStoreOwner>((__int64 *)&v20);
    CDSA_Base<int>::Destroy(&v21);
    ((void (__fastcall *)(struct IShellFolder *))v23->lpVtbl->Release)(v23);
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
