/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025030
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180024470 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180024924 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     HDXA_Destroy @ 0x180024DB0 (HDXA_Destroy.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180024DD8 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ @ 0x180025384 (-ensure_data@-$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merge.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002548C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002561C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1800257E4 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x180025B50 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180025D70 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800261EC (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     GetClipFormatFlags @ 0x180027178 (GetClipFormatFlags.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     IDLData_InitializeClipboardFormats @ 0x18007A1B8 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287710 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     HDXA_GetDefaultVerbHandler @ 0x1802C02CC (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x18055B3E0 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  _QWORD *v5; // rdi
  unsigned int v7; // r12d
  __int64 v8; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  CFSDropTarget *v18; // rcx
  IUnknown **v19; // rdi
  int v20; // eax
  IUnknown *v21; // r8
  unsigned int v22; // eax
  HINSTANCE v23; // rcx
  HMENU v24; // rsi
  struct _DSA *v25; // rax
  struct _DSA *v26; // rdi
  __int64 v27; // [rsp+90h] [rbp-1h] BYREF

  v5 = (_QWORD *)((char *)this + 160);
  v7 = a3;
  v8 = *((_QWORD *)this + 20);
  if ( v8
    && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))tip::details::test_common_data<1>::has_ever_started)(
                          v8 + 8,
                          a2,
                          a3,
                          a4) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(v5);
  }
  v10 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data)(
                    v5,
                    a2,
                    a3,
                    a4);
  tip::details::test_common_data<0>::start(*v10 + 8LL, &v27);
  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats(v12, v11, v13, v14);
  v19 = (IUnknown **)((char *)this + 24);
  if ( IsExplorerSharedPCMode(v17, v16) && IsFolderTargetKnownFolderAndReadOnly(*v19) )
    v20 = 7;
  else
    v20 = 0;
  v21 = *v19;
  *((_DWORD *)this + 19) = v20;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v18, a2, (struct IShellFolder *)v21);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = v7;
  *((_DWORD *)this + 11) = v7;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6));
  *((_DWORD *)this + 15) = *a5;
  v22 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), v7, a5, 0LL);
  v23 = g_hinst;
  *((_DWORD *)this + 14) = v22;
  *a5 = v22;
  v24 = SHLoadPopupMenu(v23, 0xC4u);
  if ( v24 )
  {
    v25 = DSA_Create(40, 4);
    v26 = v25;
    if ( v25
      && (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v24, v25, 1) >= 0
      && GetMenuDefaultItem(v24, 0, 0) != -1
      && (int)HDXA_GetDefaultVerbHandler(v26) >= 0 )
    {
      *((_DWORD *)this + 31) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 32LL))(
                                 v27,
                                 *((_QWORD *)this + 6)) >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    HDXA_Destroy(v26);
    DestroyMenu(v24);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((struct IShellFolder **)this - 2, *a5);
  return 0LL;
}
