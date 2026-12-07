/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?IsExplorerSharedPCMode@@YA_NXZ
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Create
 *     GetClipFormatFlags
 *     HDXA_Destroy
 *     HDXA_GetDefaultVerbHandler
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  _QWORD *v5; // rdi
  __int64 v8; // rcx
  _QWORD *v10; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int *v15; // r9
  CFSDropTarget *v16; // rcx
  IUnknown **v17; // rdi
  int v18; // eax
  IUnknown *v19; // r8
  unsigned int v20; // eax
  HINSTANCE v21; // rcx
  HMENU v22; // rsi
  struct _DSA *v23; // rax
  struct _DSA *v24; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v26; // r8
  _QWORD v27[5]; // [rsp+20h] [rbp-71h] BYREF
  int v28; // [rsp+48h] [rbp-49h]
  __int128 v29; // [rsp+4Ch] [rbp-45h]
  __int128 v30; // [rsp+5Ch] [rbp-35h]
  __int128 v31; // [rsp+6Ch] [rbp-25h]
  __int64 v32; // [rsp+7Ch] [rbp-15h]
  int v33; // [rsp+84h] [rbp-Dh]
  __int128 v34; // [rsp+90h] [rbp-1h] BYREF

  v5 = (_QWORD *)((char *)this + 160);
  v8 = *((_QWORD *)this + 20);
  if ( v8 && tip::details::test_common_data<1>::has_ever_started(v8 + 8) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(v5);
  }
  v10 = tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data(v5);
  tip::details::test_common_data<0>::start(*v10 + 8LL, &v34);
  if ( *((_BYTE *)this + 128) )
  {
    return 2147549183LL;
  }
  IDLData_InitializeClipboardFormats();
  v17 = (IUnknown **)((char *)this + 24);
  if ( IsExplorerSharedPCMode(v13, v12, v14, v15) && IsFolderTargetKnownFolderAndReadOnly(*v17) )
  {
    v18 = 7;
  }
  else
  {
    v18 = 0;
  }
  v19 = *v17;
  *((_DWORD *)this + 19) = v18;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v16, a2, (struct IShellFolder *)v19);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  *((_DWORD *)this + 11) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6), (_DWORD *)this + 16, (_DWORD *)this + 17);
  *((_DWORD *)this + 15) = *a5;
  v20 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v21 = g_hinst;
  *((_DWORD *)this + 14) = v20;
  *a5 = v20;
  v22 = SHLoadPopupMenu(v21, 0xC4u);
  if ( v22 )
  {
    v23 = DSA_Create(40, 4);
    v24 = v23;
    if ( v23 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v22, v23, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v22, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v27[1] = *((_QWORD *)this + 4);
          v27[0] = 104LL;
          v27[3] = 0LL;
          v27[2] = (unsigned __int16)(MenuDefaultItem - 4096);
          v27[4] = 0LL;
          v32 = 0LL;
          v33 = 0;
          v28 = 1;
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          if ( (int)HDXA_GetDefaultVerbHandler(v24, (__int64)v27, v26, &v34) >= 0 )
          {
            *((_DWORD *)this + 31) = (*(int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v34 + 32LL))(
                                       v34,
                                       *((_QWORD *)this + 6)) >= 0;
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v34 + 16LL))(v34);
          }
        }
      }
    }
    HDXA_Destroy(v24);
    DestroyMenu(v22);
  }
  if ( !*((_DWORD *)this + 31) )
  {
    CFSDropTarget::_AddDescriptionToDataObject((IUnknown **)this - 2, *a5);
  }
  return 0LL;
}
