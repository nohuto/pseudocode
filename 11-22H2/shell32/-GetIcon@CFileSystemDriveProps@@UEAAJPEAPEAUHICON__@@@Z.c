/*
 * XREFs of ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180395E50
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     Shell_GetImageLists @ 0x180062100 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ImageList_GetIcon @ 0x18068C644 (ImageList_GetIcon.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetIcon(CFileSystemDriveProps *this, HICON *a2)
{
  int v3; // esi
  int CachedImageIndexW; // eax
  HIMAGELIST phiml; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszIconPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)this + 3) + 200LL))(
         *((_QWORD *)this + 3),
         pszIconPath,
         260LL);
  if ( v3 )
  {
    phiml = 0LL;
    Shell_GetImageLists(&phiml, 0LL);
    if ( phiml )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v3, 0);
      *a2 = ImageList_GetIcon(phiml, CachedImageIndexW, 0);
    }
  }
  return *a2 == 0LL ? 0x80004005 : 0;
}
