/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B42E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800E3BF4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180173C0A (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18022375C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x180226360 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x180231498 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     DataObj_GoAsyncForCompat @ 0x1804B31F4 (DataObj_GoAsyncForCompat.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1804B3AC4 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804B3C80 (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1804B3F44 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804B522C (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1804B5920 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1804B5D44 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804B5F70 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1804B66DC (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x1804B8524 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     TransferFileContents @ 0x180529758 (TransferFileContents.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1805944CC (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IUnknown **v8; // rsi
  int Package; // edi
  HMENU v10; // r13
  unsigned int v11; // eax
  struct IDataObject *v12; // rcx
  int v13; // r13d
  unsigned __int16 *v14; // rcx
  char *v15; // r15
  int v16; // esi
  unsigned int v17; // edi
  unsigned int v18; // eax
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // r11d
  int v22; // r10d
  int v23; // r9d
  int v24; // r8d
  __int64 v25; // r8
  unsigned int v26; // edx
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  HMENU v29; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  unsigned __int16 v35[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = (IUnknown **)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  Package = 0;
  v10 = SHLoadPopupMenu(g_hinst, 0xC4u);
  v29 = v10;
  v11 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)v8, a3, a5, v10);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_47;
  }
  Package = CFSDropTarget::_DragDropMenu((CFSDropTarget *)v8, v11, a4, a5, v10, v28, (unsigned int *)&ppidl);
  if ( Package == 1 )
  {
    DisplayNameOfFolder(v8[5], 0x8000u, v35);
    v12 = (struct IDataObject *)*((_QWORD *)this + 6);
    if ( v12 )
      DataObj_SetBlob(v12, (unsigned __int16)word_180755628, &CLSID_ShellFSFolder, (unsigned int)(Package + 15));
    v13 = (int)ppidl;
    if ( !(_DWORD)ppidl )
      goto LABEL_21;
    if ( (unsigned int)ppidl > 3 )
    {
      if ( (unsigned int)ppidl <= 6 )
      {
LABEL_21:
        v10 = v29;
        goto LABEL_45;
      }
      if ( (unsigned int)ppidl > 8 && (_DWORD)ppidl != 11 )
      {
        if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
          Package = CFSDropTarget::_CreatePackage((CFSDropTarget *)v8, *((struct IDataObject **)this + 6));
        goto LABEL_21;
      }
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v14 = (unsigned __int16 *)*((_QWORD *)this + 17);
      if ( v14 )
      {
        *((_QWORD *)this + 17) = 0LL;
        *((_QWORD *)this + 19) = 0LL;
        *((_QWORD *)this + 18) = 0LL;
        v32 = v14;
        v34 = -1LL;
        v33 = -1LL;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        Package = DataObj_GetEnterpriseId(*((struct IDataObject **)this + 6), &v32);
        if ( Package < 0 )
        {
LABEL_20:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          goto LABEL_21;
        }
        v14 = v32;
      }
      Package = TransferFileContents(*((_QWORD *)this - 1), v35, *((_QWORD *)this + 6), *a5, v14);
      if ( Package < 0 )
        *a5 = 0;
      else
        CFSDropTarget::_PrepLogicalEffect((CFSDropTarget *)v8, a5);
      goto LABEL_20;
    }
    v15 = (char *)operator new(0x80uLL);
    ppidl = (LPITEMIDLIST)v15;
    if ( v15 )
    {
      v16 = *((_DWORD *)this + 28);
      v17 = *a5;
      v18 = CFSDropTarget::_EffectFromFolder((CFSDropTarget *)((char *)this - 16));
      v19 = *((_DWORD *)this + 10);
      v20 = *(_QWORD *)((char *)this + 92);
      v21 = *((_DWORD *)this + 22);
      v22 = *((_DWORD *)this + 20);
      v23 = *((_DWORD *)this + 29);
      v24 = *((_DWORD *)this + 21);
      *((_QWORD *)v15 + 1) = *((_QWORD *)this + 4);
      *((_DWORD *)v15 + 4) = v13;
      *((_DWORD *)v15 + 5) = v24;
      *((_DWORD *)v15 + 6) = v23;
      *((_DWORD *)v15 + 7) = v22;
      *((_DWORD *)v15 + 8) = v21;
      *(_QWORD *)(v15 + 36) = v20;
      *((_DWORD *)v15 + 11) = v19;
      *((_DWORD *)v15 + 12) = v18;
      *((_DWORD *)v15 + 13) = v17;
      *((_DWORD *)v15 + 14) = v16;
      *((_QWORD *)v15 + 13) = 0LL;
      *((_QWORD *)v15 + 14) = 0LL;
      *((_QWORD *)v15 + 15) = 0LL;
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 8) = 0LL;
      *((_QWORD *)v15 + 9) = 0LL;
      *((_QWORD *)v15 + 10) = 0LL;
      *((_QWORD *)v15 + 11) = 0LL;
      *((_QWORD *)v15 + 12) = 0LL;
      v8 = (IUnknown **)((char *)this - 16);
    }
    else
    {
      v15 = 0LL;
    }
    if ( !v15 )
    {
      Package = -2147024882;
      goto LABEL_44;
    }
    Package = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    if ( Package < 0 )
    {
      CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v15);
      goto LABEL_44;
    }
    if ( !a3 && (*((_BYTE *)this + 40) & 3) != 0 )
    {
      switch ( v13 )
      {
        case 1:
          v26 = 40977;
LABEL_35:
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v26, v25, *((_QWORD *)this + 6));
          break;
        case 2:
          v26 = 40978;
          goto LABEL_35;
        case 3:
          v26 = 12321;
          goto LABEL_35;
      }
    }
    if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 6))
      || DataObj_GoAsyncForCompat(*((_QWORD *)this + 6)) )
    {
      Package = CFSDropTargetHelper::AsyncDrop(
                  (struct _ITEMIDLIST_RELATIVE **)v15,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((struct IDataObject **)this + 6),
                  *((struct IDataObject **)this + 13),
                  *((struct IDataObject **)this + 3));
      if ( Package >= 0 )
      {
LABEL_41:
        CoTaskMemFree(ppidl);
LABEL_44:
        CFSDropTarget::_PrepLogicalEffect((CFSDropTarget *)v8, a5);
        goto LABEL_21;
      }
    }
    else
    {
      Package = CFSDropTargetHelper::SyncDrop(
                  (CFSDropTargetHelper *)v15,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((IUnknown **)this + 6),
                  *((IUnknown **)this + 13),
                  *((IUnknown **)this + 3),
                  *((IUnknown **)this - 1));
    }
    CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v15);
    goto LABEL_41;
  }
LABEL_45:
  SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
  if ( Package < 0 )
    *a5 = 0;
LABEL_47:
  DestroyMenu(v10);
  SafeRelease<IDataObject>((__int64 *)this + 6);
  return (unsigned int)Package;
}
