/*
 * XREFs of ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z @ 0x1802F1F98
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802F00D4 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WriteOrderStreamToRegistry(struct IStream *a1, const unsigned __int16 *a2)
{
  int v4; // ebx
  IStream *v5; // rdi
  signed int LastError; // eax
  HKEY hkey; // [rsp+50h] [rbp-78h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v11; // [rsp+70h] [rbp-58h]

  v4 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20006u, &hkey) )
  {
LABEL_7:
    RegCloseKey(hkey);
    return (unsigned int)v4;
  }
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20006u, 0LL, &hkey, &dwDisposition) )
  {
    v5 = SHOpenRegStream2W(hkey, &pszStart, L"Order", 0x1001u);
    if ( v5 )
    {
      memset_0(v10, 0, 0x50uLL);
      v4 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v10, 1LL);
      if ( v4 >= 0 )
        v4 = ((__int64 (__fastcall *)(struct IStream *, IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->CopyTo)(
               a1,
               v5,
               v11,
               0LL,
               0LL);
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      v4 = -2147024882;
    }
    goto LABEL_7;
  }
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)v4;
}
