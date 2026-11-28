/*
 * XREFs of ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18031D488
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180319938 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     SHGetFileNameFromBrowse @ 0x18031DF80 (SHGetFileNameFromBrowse.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180095408 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FilterSpecFromMultiSz @ 0x18068B864 (FilterSpecFromMultiSz.c)
 */

__int64 __fastcall _GetFileNameFromBrowsePszOnly(
        HWND a1,
        char *a2,
        unsigned int a3,
        char *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        int a8)
{
  __int64 v11; // r15
  int String; // ebx
  IBindCtx *v13; // rdi
  HCURSOR CursorW; // rax
  HCURSOR v15; // rbx
  unsigned int v16; // edx
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  void *v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  IID rclsid; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v24; // [rsp+70h] [rbp-90h]
  WCHAR *v25; // [rsp+78h] [rbp-88h]
  const WCHAR *v26; // [rsp+80h] [rbp-80h]
  unsigned __int16 v27[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[64]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v29[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR pszPath[264]; // [rsp+1E0h] [rbp+E0h] BYREF

  v11 = a3;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"FileOpenDialog",
             2u,
             v27,
             0x27u);
  if ( String >= 0 )
  {
    if ( (unsigned int)GUIDFromStringW(v27, &rclsid) )
    {
      ppv = 0LL;
      String = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_42f85136_db7e_439c_85f1_e4075d135fc8, &ppv);
      if ( String >= 0 )
      {
        StringCchCopyW((char *)pszPath, 260LL, a2);
        PathRemoveArgsW(pszPath);
        PathRemoveFileSpecW(pszPath);
        if ( !pszPath[0] && a4 )
          StringCchCopyW((char *)pszPath, 260LL, a4);
        v24 = 0LL;
        hMem = (HLOCAL)L"Parse Prefer Folder Browsing";
        pbc = 0LL;
        String = BindCtx_RegisterObjectParams(0LL, (const struct BINDCTX_PARAM *)&hMem, 1u, &pbc);
        if ( String >= 0 )
        {
          v13 = pbc;
          if ( pszPath[0] )
          {
            CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
            v15 = SetCursor(CursorW);
            if ( SHCreateItemFromParsingName(pszPath, v13, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 96LL))(ppv, v20);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
            }
            SetCursor(v15);
          }
          if ( a6 )
          {
            if ( (int)FilterSpecFromMultiSz(a6, &hMem, &pbc) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD, HLOCAL))(*(_QWORD *)ppv + 32LL))(ppv, (unsigned int)pbc, hMem);
              LocalFree(hMem);
            }
          }
          else
          {
            LoadStringW(g_hinst, 0x8590u, Buffer, 64);
            LoadStringW(g_hinst, 0x8591u, v29, 64);
            hMem = Buffer;
            v24 = L"*.exe;*.pif;*.com;*.bat;*.cmd";
            v25 = v29;
            v26 = L"*.*";
            (*(void (__fastcall **)(LPVOID, __int64, HLOCAL *))(*(_QWORD *)ppv + 32LL))(ppv, 2LL, &hMem);
          }
          (*(void (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 176LL))(ppv, a5);
          if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 80LL))(ppv, &v21) >= 0 )
          {
            if ( a8 )
              v16 = v21 & 0xFFEFFFFF;
            else
              v16 = v21 | 0x100000;
            v21 = v16 | 0x40;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 72LL))(ppv);
          }
          (*(void (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 136LL))(ppv, a7);
          String = (*(__int64 (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( String >= 0 )
          {
            String = (*(__int64 (__fastcall **)(LPVOID, IBindCtx **))(*(_QWORD *)ppv + 160LL))(ppv, &pbc);
            if ( String >= 0 )
            {
              String = ((__int64 (__fastcall *)(IBindCtx *, __int64, HLOCAL *))pbc->lpVtbl->ReleaseBoundObjects)(
                         pbc,
                         2147844096LL,
                         &hMem);
              if ( String >= 0 )
              {
                String = StringCchCopyW(a2, v11, (char *)hMem);
                CoTaskMemFree(hMem);
              }
              ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
            }
          }
          ((void (__fastcall *)(IBindCtx *))v13->lpVtbl->Release)(v13);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)String;
}
