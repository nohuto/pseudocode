/*
 * XREFs of ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180468540
 * Callers:
 *     ShowMountedVolumeProperties @ 0x18047C400 (ShowMountedVolumeProperties.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     IDLData_InitializeClipboardFormats @ 0x180097D18 (IDLData_InitializeClipboardFormats.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800A6814 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800B9F9C (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x18019D130 (DragQueryFileAorW.c)
 *     SHCreateDataObject @ 0x1802C1920 (SHCreateDataObject.c)
 *     SHOpenPropSheetW @ 0x18039A8E0 (SHOpenPropSheetW.c)
 */

__int64 __fastcall MountPointProperties(IDataObject *pdtInner)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  signed int Error; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  LPCITEMIDLIST pidlFolder; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST apidl; // [rsp+60h] [rbp-A0h] BYREF
  STGMEDIUM v13; // [rsp+68h] [rbp-98h] BYREF
  __int16 v14; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h]
  int v16; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+94h] [rbp-6Ch]
  int v18; // [rsp+98h] [rbp-68h]
  WCHAR VolumeNameBuffer[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  IDLData_InitializeClipboardFormats();
  v17 = -1;
  v14 = g_cfMountedVolume;
  lpVtbl = pdtInner->lpVtbl;
  memset(&v13, 0, sizeof(v13));
  v15 = 0LL;
  v16 = 1;
  v18 = 1;
  Error = ((__int64 (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(pdtInner, &v14, &v13);
  if ( Error >= 0 )
  {
    DragQueryFileAorW(v13.hBitmap, 0, (CHAR *)szVolumeMountPoint, 0x104u, 0, 0);
    if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x104u)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      pbc = 0LL;
      _CreatePropertyBagBindCtx<unsigned long>(0LL, v4, v5, &pbc);
      Error = SHParseDisplayName(szVolumeName, pbc, &ppidl, 0, 0LL);
      if ( Error >= 0 )
      {
        memset_0(VolumeNameBuffer, 0, 0x208uLL);
        if ( (GetVolumeInformationW(szVolumeName, VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, 0LL, 0)
           || ResultFromKnownLastError() >= 0)
          && VolumeNameBuffer[0]
          || LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 260)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( PathGetDriveNumberW(szVolumeMountPoint) != -1 )
          {
            v6 = lstrlenW(VolumeNameBuffer);
            PathRemoveBackslashW(szVolumeMountPoint);
            StringCchPrintfW(&VolumeNameBuffer[v6], 260 - v6, L" (%s)", szVolumeMountPoint);
          }
          Error = SHILCloneParent(ppidl, (struct _ITEMIDLIST_RELATIVE **)&pidlFolder);
          if ( Error >= 0 )
          {
            apidl = ILFindLastID(ppidl);
            Error = SHCreateDataObject(
                      pidlFolder,
                      1u,
                      &apidl,
                      pdtInner,
                      &GUID_0000010e_0000_0000_c000_000000000046,
                      &ppv);
            if ( Error >= 0 )
            {
              Error = !SHOpenPropSheetW(VolumeNameBuffer, 0LL, 0, &CLSID_ShellDrvDefExt, (IDataObject *)ppv, 0LL, 0LL)
                    ? 0x80004005
                    : 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            CoTaskMemFree((LPVOID)pidlFolder);
          }
        }
        CoTaskMemFree(ppidl);
      }
      if ( pbc )
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    ReleaseStgMedium(&v13);
  }
  return (unsigned int)Error;
}
