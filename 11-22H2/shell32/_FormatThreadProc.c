/*
 * XREFs of _FormatThreadProc @ 0x18039AC00
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18026F454 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18026F544 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHFormatDrive @ 0x1802ADDB0 (SHFormatDrive.c)
 */

__int64 __fastcall FormatThreadProc(HWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rdi
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct tagPOINT v12; // [rsp+40h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+50h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_PropSheet_FormatThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v12);
  PathBuildRootW(&pszRoot, *((_DWORD *)a1 + 2));
  pv = 0LL;
  ILCreateFromPathEx(&pszRoot, v4, 2u, (LPITEMIDLIST *)&pv, 0LL);
  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
  if ( pv )
  {
    Stub_GetPosition(0LL, *a1, &v12);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v6, v5, 2, v12, &hwnd) )
    {
      SHFormatDrive(hwnd, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), *((_DWORD *)a1 + 4));
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v5);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ShellTask_PropSheet_FormatThread_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v12);
  return 0LL;
}
