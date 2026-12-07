/*
 * XREFs of ShowMountedVolumeProperties
 * Callers:
 *     ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall ShowMountedVolumeProperties(char *a1, HWND hWnd)
{
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  IDataObject *pdtInner; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = CoCreateInstance(&CLSID_MountedVolume, 0LL, 3u, &GUID_12518492_00b2_11d2_9fa5_9e3420524153, &ppv);
  if ( v4 >= 0 )
  {
    v4 = StringCchCopyW((char *)pszPath, 261LL, a1);
    if ( v4 >= 0 )
    {
      v4 = PathCchAddBackslash(pszPath, 0x105uLL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, pszPath);
        if ( v4 >= 0 )
        {
          v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IDataObject **))ppv)(
                 ppv,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &pdtInner);
          if ( v4 >= 0 )
          {
            EnableWindow(hWnd, 0);
            v4 = MountPointProperties(pdtInner);
            EnableWindow(hWnd, 1);
            ((void (__fastcall *)(IDataObject *))pdtInner->lpVtbl->Release)(pdtInner);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4 >= 0;
}
