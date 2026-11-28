/*
 * XREFs of ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x18008A440
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800DC178 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180086C58 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1801C7988 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x18039B138 (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

HRESULT __fastcall CRecycleBinManager::_EnsureKnownFolderRBs(CRecycleBinManager *this)
{
  HRESULT result; // eax
  int v3; // r12d
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 *v6; // rbx
  unsigned __int16 *v7; // r15
  BOOL v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const WCHAR *v12; // rbx
  __int64 v13; // rcx
  signed __int64 v14; // rbx
  WCHAR *v15; // rdx
  WCHAR v16; // r8
  WCHAR *v17; // rcx
  char v18; // bl
  const GUID *v19; // rcx
  char v20; // bl
  __int64 *v21; // r9
  int v22; // [rsp+30h] [rbp-D0h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v25; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v27; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h]
  LPVOID v33; // [rsp+90h] [rbp-70h]
  GUID rguid1; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v35; // [rsp+A8h] [rbp-58h]
  LPVOID v36; // [rsp+B0h] [rbp-50h]
  LPVOID v37; // [rsp+B8h] [rbp-48h]
  LPVOID v38; // [rsp+C0h] [rbp-40h]
  LPVOID v39; // [rsp+C8h] [rbp-38h]
  LPVOID v40; // [rsp+D0h] [rbp-30h]
  char v41; // [rsp+D8h] [rbp-28h]
  WCHAR DeviceName[8]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v43[80]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR TargetPath[272]; // [rsp+150h] [rbp+50h] BYREF

  result = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( result < 0 )
    return result;
  v22 = (*(__int64 (__fastcall **)(void *, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &v25, &v28);
  v3 = v22;
  if ( v22 < 0 )
    goto LABEL_34;
  v4 = 0;
  if ( !v28 )
    goto LABEL_33;
  do
  {
    v5 = 16LL * v4;
    if ( (*(int (__fastcall **)(void *, char *, __int64 **))(*(_QWORD *)ppv + 48LL))(ppv, (char *)v25 + v5, &v27) < 0 )
      goto LABEL_31;
    v6 = v27;
    v7 = 0LL;
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v27 + 24))(v27, &v29) >= 0 )
    {
      v9 = v29 - *(_QWORD *)&FOLDERID_Profile.Data1;
      if ( v29 == *(_QWORD *)&FOLDERID_Profile.Data1 )
        v9 = v30 - *(_QWORD *)FOLDERID_Profile.Data4;
      if ( v9 )
      {
        v10 = v29 - *(_QWORD *)&FOLDERID_Public.Data1;
        if ( v29 == *(_QWORD *)&FOLDERID_Public.Data1 )
          v10 = v30 - *(_QWORD *)FOLDERID_Public.Data4;
        if ( v10 && (*(int (__fastcall **)(__int64 *, int *))(*v6 + 88))(v6, &v31) >= 0 )
        {
          if ( (v41 & 2) != 0 || (unsigned int)(v31 - 3) > 1 )
            goto LABEL_28;
          v11 = *v6;
          pszPath = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v11 + 48))(v6, 0x4000LL, &pszPath) < 0 )
            goto LABEL_26;
          v12 = pszPath;
          if ( !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(v12) )
          {
            v13 = 3LL;
            v14 = (char *)v12 - (char *)DeviceName;
            v15 = DeviceName;
            while ( v13 != 1 )
            {
              v16 = *(WCHAR *)((char *)v15 + v14);
              if ( !v16 )
              {
                if ( !v13 )
                  --v15;
                break;
              }
              *v15 = v16;
              --v13;
              ++v15;
            }
            *v15 = 0;
            if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4) )
              goto LABEL_26;
          }
          if ( (unsigned int)PathOnNovellServer(pszPath) )
            goto LABEL_26;
          if ( IsEqualGUID(&rguid1, &GUID_NULL) )
          {
            v8 = 1;
          }
          else
          {
            if ( SHGetKnownFolderPath(&rguid1, 0x4000u, 0LL, &ppszPath) < 0 )
              goto LABEL_26;
            v18 = PathComparePaths(ppszPath, pszPath);
            CoTaskMemFree(ppszPath);
            LOBYTE(v8) = (v18 & 8) == 0;
            if ( (v18 & 8) != 0 )
            {
LABEL_45:
              if ( v8 )
              {
LABEL_46:
                v7 = (unsigned __int16 *)pszPath;
                v17 = 0LL;
                pszPath = 0LL;
                goto LABEL_27;
              }
LABEL_26:
              v17 = (WCHAR *)pszPath;
LABEL_27:
              CoTaskMemFree(v17);
LABEL_28:
              CoTaskMemFree(pv);
              CoTaskMemFree(v33);
              CoTaskMemFree(v35);
              CoTaskMemFree(v36);
              CoTaskMemFree(v37);
              CoTaskMemFree(v38);
              CoTaskMemFree(v39);
              CoTaskMemFree(v40);
              goto LABEL_29;
            }
          }
          v19 = &FOLDERID_Profile;
          if ( v31 != 4 )
            v19 = &FOLDERID_Public;
          if ( SHGetKnownFolderPath(v19, 0x4000u, 0LL, &ppszPath) < 0 )
            goto LABEL_46;
          v20 = PathComparePaths(ppszPath, pszPath);
          CoTaskMemFree(ppszPath);
          v8 = (v20 & 8) == 0;
          goto LABEL_45;
        }
      }
    }
LABEL_29:
    if ( v8 )
    {
      if ( (int)SHStringFromGUIDW((char *)v25 + v5, v43, 39LL) >= 0
        && CRecycleBinManager::_FindRecycleBinByLocation(this, v7, 0LL, v21) < 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, (const struct _GUID *)1, (__int64)v43, 0LL);
      }
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
LABEL_31:
    ++v4;
  }
  while ( v4 < v28 );
  v3 = v22;
LABEL_33:
  CoTaskMemFree(v25);
LABEL_34:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return v3;
}
