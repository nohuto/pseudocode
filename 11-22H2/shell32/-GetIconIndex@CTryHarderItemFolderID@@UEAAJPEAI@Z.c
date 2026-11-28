/*
 * XREFs of ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x1802E07E0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1802BA1D0 (SHMapPIDLToSystemImageListIndex.c)
 */

__int64 __fastcall CTryHarderItemFolderID::GetIconIndex(CTryHarderItemFolderID *this, unsigned int *a2)
{
  unsigned int v2; // eax
  HRESULT v3; // ebx
  int v6; // eax
  IShellFolder *v7; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *pshf; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 7);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v3 = SHGetKnownFolderIDList((const KNOWNFOLDERID *const)((char *)this + 72), 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHBindToFolderIDListParentEx(
             0LL,
             ppidl,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&pshf,
             &pidl);
      if ( v3 >= 0 )
      {
        v6 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        v7 = pshf;
        *((_DWORD *)this + 7) = v6;
        *a2 = v6;
        ((void (__fastcall *)(IShellFolder *))v7->lpVtbl->Release)(v7);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
