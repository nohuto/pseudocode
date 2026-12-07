/*
 * XREFs of ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateTryHarderPinnedLibrary
 *     memset_0
 *     SHCreateItemFromParsingName
 *     SHMapPIDLToSystemImageListIndex
 */

__int64 __fastcall CTryHarderFactory::_AddPinnedItemHelper(
        CTryHarderFactory *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectCollection *a4,
        int *a5)
{
  int v8; // ebx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-E0h]
  LPCWSTR pszStr1; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *pshf; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  IBindCtx *pbc; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v19; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int16 v21[264]; // [rsp+4D0h] [rbp+3D0h] BYREF

  memset_0(&v19.ftCreationTime, 0, 0x24CuLL);
  v19.dwFileAttributes = 128;
  v8 = _CreateFileSysBindCtx(0LL, &v19, &pbc);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromParsingName(a3, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &pszStr1);
      if ( v8 >= 0 )
      {
        if ( !a2 || !*a2 || StrCmpICW(pszStr1, a2) )
        {
          LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
          StringCchPrintfW(v21, 260LL, Buffer, pszStr1);
          v8 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &v17);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   0LL,
                   &pshf,
                   &pidl);
            if ( v8 >= 0 )
            {
              v9 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
              v8 = CreateTryHarderPinnedLibrary((IUnknown *)ppv, v9, (unsigned __int16 *)pszStr1, v21, v11, &v14);
              if ( v8 >= 0 )
              {
                v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a4->lpVtbl->AddObject)(a4, v14);
                if ( v8 >= 0 )
                {
                  ++*a5;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              CoTaskMemFree((LPVOID)pidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v8;
}
