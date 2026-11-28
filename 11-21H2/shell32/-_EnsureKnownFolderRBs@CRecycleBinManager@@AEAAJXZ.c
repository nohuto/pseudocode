/*
 * XREFs of ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180073F20
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180075398 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180074B88 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180170404 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x180324CEC (-PathOnNovellServer@@YAHPEBG@Z.c)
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
  __int64 v18; // rax
  char v19; // bl
  int v20; // ebx
  const GUID *v21; // rcx
  char v22; // bl
  __int64 *v23; // r9
  int v24; // [rsp+30h] [rbp-D0h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v27; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h]
  LPVOID v35; // [rsp+90h] [rbp-70h]
  KNOWNFOLDERID rfid; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v37; // [rsp+A8h] [rbp-58h]
  LPVOID v38; // [rsp+B0h] [rbp-50h]
  LPVOID v39; // [rsp+B8h] [rbp-48h]
  LPVOID v40; // [rsp+C0h] [rbp-40h]
  LPVOID v41; // [rsp+C8h] [rbp-38h]
  LPVOID v42; // [rsp+D0h] [rbp-30h]
  char v43; // [rsp+D8h] [rbp-28h]
  WCHAR DeviceName[8]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v45[80]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR TargetPath[272]; // [rsp+150h] [rbp+50h] BYREF

  result = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( result < 0 )
    return result;
  v24 = (*(__int64 (__fastcall **)(void *, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &v27, &v30);
  v3 = v24;
  if ( v24 < 0 )
    goto LABEL_34;
  v4 = 0;
  if ( !v30 )
    goto LABEL_33;
  do
  {
    v5 = 16LL * v4;
    if ( (*(int (__fastcall **)(void *, char *, __int64 **))(*(_QWORD *)ppv + 48LL))(ppv, (char *)v27 + v5, &v29) < 0 )
      goto LABEL_31;
    v6 = v29;
    v7 = 0LL;
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v29 + 24))(v29, &v31) >= 0 )
    {
      v9 = v31 - *(_QWORD *)&FOLDERID_Profile.Data1;
      if ( v31 == *(_QWORD *)&FOLDERID_Profile.Data1 )
        v9 = v32 - *(_QWORD *)FOLDERID_Profile.Data4;
      if ( v9 )
      {
        v10 = v31 - *(_QWORD *)&FOLDERID_Public.Data1;
        if ( v31 == *(_QWORD *)&FOLDERID_Public.Data1 )
          v10 = v32 - *(_QWORD *)FOLDERID_Public.Data4;
        if ( v10 && (*(int (__fastcall **)(__int64 *, int *))(*v6 + 88))(v6, &v33) >= 0 )
        {
          if ( (v43 & 2) != 0 || (unsigned int)(v33 - 3) > 1 )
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
          v18 = *(_QWORD *)&rfid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&rfid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v18 = *(_QWORD *)rfid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v18 )
          {
            if ( SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, &ppszPath) < 0 )
              goto LABEL_26;
            v19 = PathComparePaths(ppszPath, pszPath);
            CoTaskMemFree(ppszPath);
            v20 = v19 & 8;
            LOBYTE(v8) = v20 == 0;
            if ( (v20 & 8) != 0 )
              goto LABEL_26;
          }
          else
          {
            v8 = 1;
          }
          v21 = &FOLDERID_Profile;
          if ( v33 != 4 )
            v21 = &FOLDERID_Public;
          if ( SHGetKnownFolderPath(v21, 0x4000u, 0LL, &ppszPath) >= 0 )
          {
            v22 = PathComparePaths(ppszPath, pszPath);
            CoTaskMemFree(ppszPath);
            v8 = (v22 & 8) == 0;
          }
          if ( v8 )
          {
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
          CoTaskMemFree(v35);
          CoTaskMemFree(v37);
          CoTaskMemFree(v38);
          CoTaskMemFree(v39);
          CoTaskMemFree(v40);
          CoTaskMemFree(v41);
          CoTaskMemFree(v42);
        }
      }
    }
    if ( v8 )
    {
      if ( (int)SHStringFromGUIDW((char *)v27 + v5, v45, 39LL) >= 0
        && CRecycleBinManager::_FindRecycleBinByLocation(this, v7, 0LL, v23) < 0 )
      {
        CRecycleBinManager::_CreateRecycleBin(this, 1LL, v45, 0LL);
      }
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(__int64 *))(*v29 + 16))(v29);
LABEL_31:
    ++v4;
  }
  while ( v4 < v30 );
  v3 = v24;
LABEL_33:
  CoTaskMemFree(v27);
LABEL_34:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return v3;
}
