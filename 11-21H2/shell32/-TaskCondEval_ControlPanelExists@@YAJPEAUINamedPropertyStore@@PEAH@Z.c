/*
 * XREFs of ?TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180346A70
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1800EB0DC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_ControlPanelExists(struct INamedPropertyStore *a1, int *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  int Instance; // ebx
  void *v7; // rcx
  const WCHAR *FileNameW; // rax
  const WCHAR *v9; // rsi
  LPCWSTR pszPath; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathOut[520]; // [rsp+260h] [rbp+160h] BYREF

  *a2 = 0;
  v4 = -1LL;
  if ( (int)INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"ControlPanel", (PWSTR *)&pv) >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)pv + v5) );
    if ( v5 )
    {
      Instance = CoCreateInstance(
                   &CLSID_OpenControlPanel,
                   0LL,
                   1u,
                   &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                   (LPVOID *)&pszPath);
      if ( Instance >= 0 )
      {
        if ( (**(int (__fastcall ***)(LPCWSTR, GUID *, __int64 *))pszPath)(
               pszPath,
               &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               &v13) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, 0x2000LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        Instance = 0;
        *a2 = (*(int (__fastcall **)(LPCWSTR, LPVOID, WCHAR *, __int64))(*(_QWORD *)pszPath + 32LL))(
                pszPath,
                pv,
                pszPathOut,
                520LL) >= 0;
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
      }
      v7 = pv;
LABEL_26:
      CoTaskMemFree(v7);
      return (unsigned int)Instance;
    }
    CoTaskMemFree(pv);
  }
  Instance = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"System32CPL", (PWSTR *)&pszPath);
  if ( Instance >= 0 )
  {
    do
      ++v4;
    while ( pszPath[v4] );
    if ( v4 )
    {
      memset_0(Buffer, 0, 0x208uLL);
      if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
      {
        Instance = -2147024774;
      }
      else
      {
        Instance = 0;
        FileNameW = PathFindFileNameW(pszPath);
        v9 = FileNameW;
        if ( FileNameW )
        {
          if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, FileNameW) >= 0 )
            *a2 = PathFileExistsW(pszPathOut);
          if ( !*a2 )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\SysWOW64", Buffer, 260LL)
              && PathCchCombine(pszPathOut, 0x104uLL, Buffer, v9) >= 0 )
            {
              *a2 = PathFileExistsW(pszPathOut);
            }
            if ( !*a2 )
              *a2 = PathFileExistsW(pszPath);
          }
        }
      }
    }
    v7 = (void *)pszPath;
    goto LABEL_26;
  }
  return (unsigned int)Instance;
}
