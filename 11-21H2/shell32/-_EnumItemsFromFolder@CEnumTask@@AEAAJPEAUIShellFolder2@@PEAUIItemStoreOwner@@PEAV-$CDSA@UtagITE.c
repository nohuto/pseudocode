/*
 * XREFs of ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4A90
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804E26F0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800C2338 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     BindCtx_CreateWithObjectParam_10 @ 0x1804E0C58 (BindCtx_CreateWithObjectParam_10.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x1804E0DB4 (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1804E4624 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4CC4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x1804E5700 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x1804E6CA4 (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::_EnumItemsFromFolder(CEnumTask *this, struct _GUID *a2, __int64 a3, HDSA *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 Enumerator; // rdi
  IUnknown *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  IUnknown *v14; // rdx
  BOOL v15; // eax
  __int64 v16; // rcx
  IUnknown *punkSite; // [rsp+50h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-11h] BYREF
  void *v20; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v21[16]; // [rsp+68h] [rbp-1h] BYREF

  v8 = 0;
  LODWORD(Enumerator) = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, &v20);
  if ( (int)Enumerator >= 0 )
  {
    LODWORD(Enumerator) = BindCtx_CreateWithObjectParam_10(v9, (__int64)v20, (LPBC *)&punkSite);
    if ( (int)Enumerator >= 0 )
    {
      v11 = punkSite;
      Enumerator = (unsigned int)_GetEnumerator(
                                   *((LPCITEMIDLIST *)this + 11),
                                   *((HWND *)this + 17),
                                   *((_DWORD *)this + 42),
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
          McGenEventWrite_EtwEventWriteTransfer(
            v12,
            &Shell32_DefView_Enumeration_Start,
            v13,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v21);
        punkSite = 0LL;
        v14 = 0LL;
        if ( *((_QWORD *)this + 10) )
        {
          CMarshaledInterface::_Unmarshal(
            (CEnumTask *)((char *)this + 80),
            &GUID_000214e3_0000_0000_c000_000000000046,
            (void **)&punkSite,
            1);
          v14 = punkSite;
        }
        IUnknown_SetSite(punk, v14);
        v15 = CanFolderApplyItemFilter((struct IShellFolder *)a2);
        LODWORD(Enumerator) = CEnumTask::_EnumItemsToDPA(this, !v15, (__int64)a4);
        IUnknown_SetSite(punk, 0LL);
        if ( (int)Enumerator >= 0 )
          LODWORD(Enumerator) = CEnumTask::_CalculateFolderType(this, a3, a4, (struct IUnknown *)a2);
        SafeRelease<IShellView>((__int64 *)&punkSite);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          if ( *a4 )
            v8 = *(_DWORD *)*a4;
          McTemplateU0q_EtwEventWriteTransfer(v16, &Shell32_DefView_Enumeration_Stop, v8);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)Enumerator;
}
