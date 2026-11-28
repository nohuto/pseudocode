/*
 * XREFs of ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18016A05C
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180073A3C (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180324A9C (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetRecreatableRecycleBinKF(const unsigned __int16 *a1, int a2, struct _GUID *a3)
{
  HRESULT v3; // ebx
  unsigned __int16 *v4; // rdi
  unsigned int v5; // esi
  int v6; // r13d
  __int64 v7; // r15
  char v8; // al
  bool v9; // zf
  unsigned __int16 *v14; // [rsp+48h] [rbp-38h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  struct IKnownFolder *v18; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+70h] [rbp-10h] BYREF

  v3 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v3 = (*(__int64 (__fastcall **)(void *, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v19);
  if ( v3 < 0 )
    goto LABEL_22;
  v4 = 0LL;
  v3 = -2147024893;
  v5 = 0;
  v6 = 1;
  while ( v5 < v19 )
  {
    ppszPath = 0LL;
    v7 = 16LL * v5;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)pv + v7), 0x4000u, 0LL, &ppszPath) >= 0 )
    {
      v8 = PathComparePaths(ppszPath, a1);
      if ( a2 )
      {
        v9 = (v8 & 2) == 0;
        goto LABEL_11;
      }
      if ( (v8 & 0xA) != 0 )
      {
        if ( !v4 )
          goto LABEL_12;
        v9 = (PathComparePaths(v4, ppszPath) & 8) == 0;
LABEL_11:
        if ( !v9 )
        {
LABEL_12:
          if ( (*(int (__fastcall **)(void *, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 (char *)pv + v7,
                 &v18) >= 0 )
          {
            if ( (unsigned int)IsRecycleBinKnownFolder(v18, &v14) )
            {
              v3 = 0;
              *a3 = *(struct _GUID *)((char *)pv + v7);
              CoTaskMemFree(v4);
              v4 = v14;
              goto LABEL_17;
            }
            if ( v3 >= 0 || a2 )
LABEL_17:
              v6 = 0;
            ((void (__fastcall *)(struct IKnownFolder *))v18->lpVtbl->Release)(v18);
          }
        }
      }
      CoTaskMemFree(ppszPath);
    }
    ++v5;
    if ( !v6 )
      break;
  }
  CoTaskMemFree(v4);
  CoTaskMemFree(pv);
LABEL_22:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v3;
}
