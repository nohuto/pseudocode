/*
 * XREFs of ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     ??$?9VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCMarshalStream@CMarshaledInterface@@@01@$$T@Z
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z
 *     ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CEnumTask::_EnumItemsFromFolder(
        CEnumTask *this,
        struct _GUID *a2,
        struct IItemStoreOwner *a3,
        HDSA *a4)
{
  unsigned int v8; // ebx
  __int64 Enumerator; // rdi
  IUnknown *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  IUnknown *v13; // rdx
  CMarshaledInterface *v14; // rcx
  BOOL v15; // eax
  __int64 v16; // rcx
  IUnknown *punkSite; // [rsp+50h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-11h] BYREF
  struct IUnknown *v20; // [rsp+60h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+68h] [rbp-1h] BYREF

  v8 = 0;
  LODWORD(Enumerator) = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, (void **)&v20);
  if ( (int)Enumerator >= 0 )
  {
    LODWORD(Enumerator) = _GetFolderBindCtx(v20, (*((_DWORD *)this + 43) & 0x20) != 0, (struct IBindCtx **)&punkSite);
    if ( (int)Enumerator >= 0 )
    {
      v10 = punkSite;
      Enumerator = (unsigned int)_GetEnumerator(
                                   *((LPCITEMIDLIST *)this + 11),
                                   *((HWND *)this + 17),
                                   *((unsigned int *)this + 42),
                                   (struct IBindCtx *)punkSite,
                                   0LL,
                                   *((struct IViewStateInfo **)this + 20),
                                   *((struct IItemFilter **)this + 12),
                                   *((_DWORD *)this + 37),
                                   (struct IEnumIDList **)&punk,
                                   0LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), Enumerator);
      if ( !(_DWORD)Enumerator )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v11, &Shell32_DefView_Enumeration_Start, v12, 1u, &v21);
        }
        punkSite = 0LL;
        if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>((_QWORD *)this + 10) )
        {
          CMarshaledInterface::_Unmarshal(v14, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punkSite, 1);
          v13 = punkSite;
        }
        IUnknown_SetSite(punk, v13);
        v15 = CanFolderApplyItemFilter((struct IShellFolder *)a2);
        LODWORD(Enumerator) = CEnumTask::_EnumItemsToDPA(this, (__int64)punk, a3, (IShellFolder *)a2, !v15, a4);
        IUnknown_SetSite(punk, 0LL);
        if ( (int)Enumerator >= 0 )
        {
          LODWORD(Enumerator) = CEnumTask::_CalculateFolderType(this, (__int64)a3, a4, (struct IUnknown *)a2);
        }
        SafeRelease<IShellView>((__int64 *)&punkSite);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          if ( *a4 )
          {
            v8 = *(_DWORD *)*a4;
          }
          McTemplateU0q_EtwEventWriteTransfer(v16, &Shell32_DefView_Enumeration_Stop, v8);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
    }
    ((void (__fastcall *)(struct IUnknown *))v20->lpVtbl->Release)(v20);
  }
  return (unsigned int)Enumerator;
}
