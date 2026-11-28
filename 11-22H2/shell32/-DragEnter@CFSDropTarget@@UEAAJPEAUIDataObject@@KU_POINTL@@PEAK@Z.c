/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18001FF60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x18000C768 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ @ 0x1800202B4 (-ensure_data@-$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merge.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800203BC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002054C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x180020714 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x180020A80 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180020CA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x18002114C (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     GetClipFormatFlags @ 0x180021368 (GetClipFormatFlags.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     HDXA_Destroy @ 0x18002167C (HDXA_Destroy.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x18002185C (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180097D18 (IDLData_InitializeClipboardFormats.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     HDXA_GetDefaultVerbHandler @ 0x1802C046C (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x18055BCC0 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  char *v5; // rdi
  unsigned int v7; // r12d
  __int64 v8; // rcx
  _QWORD *v10; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  CFSDropTarget *v14; // rcx
  IUnknown **v15; // rdi
  int v16; // eax
  IUnknown *v17; // r8
  unsigned int v18; // eax
  HINSTANCE v19; // rcx
  HMENU v20; // rsi
  struct _DSA *v21; // rax
  struct _DSA *v22; // rdi
  __int64 v23; // [rsp+90h] [rbp-1h] BYREF

  v5 = (char *)this + 160;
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
  tip::details::test_common_data<0>::start(*v10 + 8LL, &v23);
  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  v15 = (IUnknown **)((char *)this + 24);
  if ( IsExplorerSharedPCMode(v13, v12) && IsFolderTargetKnownFolderAndReadOnly(*v15) )
    v16 = 7;
  else
    v16 = 0;
  v17 = *v15;
  *((_DWORD *)this + 19) = v16;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v14, a2, (struct IShellFolder *)v17);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = v7;
  *((_DWORD *)this + 11) = v7;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6));
  *((_DWORD *)this + 15) = *a5;
  v18 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), v7, a5, 0LL);
  v19 = g_hinst;
  *((_DWORD *)this + 14) = v18;
  *a5 = v18;
  v20 = SHLoadPopupMenu(v19, 0xC4u);
  if ( v20 )
  {
    v21 = DSA_Create(40, 4);
    v22 = v21;
    if ( v21
      && (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v20, v21, 1) >= 0
      && GetMenuDefaultItem(v20, 0, 0) != -1
      && (int)HDXA_GetDefaultVerbHandler(v22) >= 0 )
    {
      *((_DWORD *)this + 31) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 32LL))(
                                 v23,
                                 *((_QWORD *)this + 6)) >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    HDXA_Destroy(v22);
    DestroyMenu(v20);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
