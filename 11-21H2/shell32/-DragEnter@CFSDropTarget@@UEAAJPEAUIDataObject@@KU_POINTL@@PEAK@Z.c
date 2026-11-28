/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B3FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180007310 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     IDLData_InitializeClipboardFormats @ 0x18009E5D8 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     HDXA_Destroy @ 0x18027B268 (HDXA_Destroy.c)
 *     HDXA_GetDefaultVerbHandler @ 0x18027B460 (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1804B4A28 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1804B52C4 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1804B56C4 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1804B5D44 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1804B7018 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1804B80E8 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     GetClipFormatFlags @ 0x1804B8C30 (GetClipFormatFlags.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  CFSDropTarget *v11; // rcx
  int v12; // eax
  struct IShellFolder *v13; // r8
  unsigned int v14; // eax
  HINSTANCE v15; // rcx
  HMENU v16; // rsi
  struct _DSA *v17; // rax
  struct _DSA *v18; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  _DWORD v22[2]; // [rsp+20h] [rbp-61h] BYREF
  __int64 v23; // [rsp+28h] [rbp-59h]
  __int64 v24; // [rsp+30h] [rbp-51h]
  __int64 v25; // [rsp+38h] [rbp-49h]
  __int64 v26; // [rsp+40h] [rbp-41h]
  int v27; // [rsp+48h] [rbp-39h]
  __int128 v28; // [rsp+4Ch] [rbp-35h]
  __int128 v29; // [rsp+5Ch] [rbp-25h]
  __int128 v30; // [rsp+6Ch] [rbp-15h]
  __int64 v31; // [rsp+7Ch] [rbp-5h]
  int v32; // [rsp+84h] [rbp+3h]
  __int64 v33; // [rsp+90h] [rbp+Fh] BYREF

  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode(v10, v9) && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
    v12 = 7;
  else
    v12 = 0;
  v13 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v12;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v11, a2, v13);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6));
  *((_DWORD *)this + 15) = *a5;
  v14 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v15 = g_hinst;
  *((_DWORD *)this + 14) = v14;
  *a5 = v14;
  v16 = SHLoadPopupMenu(v15, 0xC4u);
  if ( v16 )
  {
    v17 = DSA_Create(40, 4);
    v18 = v17;
    if ( v17 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v16, v17, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v16, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v21 = *((_QWORD *)this + 4);
          v22[1] = 0;
          v25 = 0LL;
          v26 = 0LL;
          v23 = v21;
          v22[0] = 104;
          v24 = (unsigned __int16)(MenuDefaultItem - 4096);
          v31 = 0LL;
          v32 = 0;
          v27 = 1;
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          if ( (int)HDXA_GetDefaultVerbHandler(v18, (__int64)v22, v20, &v33) >= 0 )
          {
            *((_DWORD *)this + 31) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 32LL))(
                                       v33,
                                       *((_QWORD *)this + 6)) >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
        }
      }
    }
    HDXA_Destroy(v18);
    DestroyMenu(v16);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
