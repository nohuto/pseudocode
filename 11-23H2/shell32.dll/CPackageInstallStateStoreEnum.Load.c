/*
 * XREFs of ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStoreEnum::Load(CPackageInstallStateStoreEnum *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // r14
  LSTATUS v4; // eax
  int v5; // ebx
  LSTATUS ValueW; // eax
  LSTATUS v7; // eax
  DWORD v8; // r12d
  LSTATUS v9; // eax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  _WORD *v12; // rax
  _BYTE *v13; // r15
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int16 v16; // cx
  __int64 v17; // r9
  bool v18; // cf
  unsigned __int64 v19; // r9
  __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rsi
  char *v25; // rdi
  HKEY v26; // rcx
  HANDLE v27; // rcx
  HKEY v28; // rcx
  __int64 v30; // rcx
  _OWORD *v31; // rcx
  __int128 v32; // [rsp+40h] [rbp-C0h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchName; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hkey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+74h] [rbp-8Ch] BYREF
  int pvData; // [rsp+78h] [rbp-88h] BYREF
  void **v40; // [rsp+80h] [rbp-80h] BYREF
  __int16 v41; // [rsp+88h] [rbp-78h]
  HANDLE hMutex; // [rsp+290h] [rbp+190h]
  char v43; // [rsp+298h] [rbp+198h]
  WCHAR pszName[72]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v2 = (void *)*((_QWORD *)this + 2);
  v3 = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  phkResult = 0LL;
  v4 = RegOpenCurrentUser(0x20019u, &phkResult);
  v5 = v4;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
  }
  if ( v5 >= 0 )
  {
    hMutex = 0LL;
    v43 = 0;
    v41 = 0;
    v40 = &CPerUserGlobalMutex::`vftable';
    v5 = CPerUserGlobalMutex::InitializeAndLock(
           (CPerUserGlobalMutex *)&v40,
           L"PkgInstallationStateStore",
           0LL,
           0xFFFFFFFF);
    if ( v5 >= 0 )
    {
      pcchName = 4;
      ValueW = RegGetValueW(
                 phkResult,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 L"PackageListVersion",
                 0x10u,
                 0LL,
                 &pvData,
                 &pcchName);
      v5 = ValueW;
      if ( ValueW > 0 )
      {
        v5 = (unsigned __int16)ValueW | 0x80070000;
      }
      if ( v5 < 0 )
      {
        if ( v5 == -2147024894 )
        {
          v5 = 0;
        }
      }
      else
      {
        hkey = 0LL;
        v7 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
               0,
               0x20019u,
               &hkey);
        v5 = v7;
        if ( v7 > 0 )
        {
          v5 = (unsigned __int16)v7 | 0x80070000;
        }
        if ( v5 >= 0 )
        {
          v8 = 0;
          pcchName = 65;
          while ( 1 )
          {
            if ( SHEnumKeyExW(hkey, v8, pszName, &pcchName) )
            {
              *((_DWORD *)this + 12) = pvData;
              goto LABEL_50;
            }
            pcbData = 4;
            v9 = RegGetValueW(hkey, pszName, L"InstallState", 0x10u, 0LL, &v38, &pcbData);
            v5 = v9;
            if ( v9 > 0 )
            {
              v5 = (unsigned __int16)v9 | 0x80070000;
            }
            if ( v5 >= 0 )
            {
              v10 = -1LL;
              do
              {
                ++v10;
              }
              while ( pszName[v10] );
              v11 = v10 + 1;
              if ( v10 + 1 < v10 || !is_mul_ok(v11, 2uLL) )
              {
                v5 = -2147024362;
                pcchName = 65;
                goto LABEL_50;
              }
              v12 = LocalAlloc(0, 2 * v11);
              v13 = v12;
              *(_QWORD *)&v32 = v12;
              if ( !v12 )
              {
                v5 = -2147024882;
                pcchName = 65;
                goto LABEL_50;
              }
              if ( v11 > 0x7FFFFFFF )
              {
                *v12 = 0;
              }
              else if ( v10 >= 0x7FFFFFFF )
              {
                if ( v10 != -1LL )
                {
                  *v12 = 0;
                }
              }
              else
              {
                v14 = 0LL;
                v15 = v10 + 1;
                while ( v11 != 1 )
                {
                  v16 = *(_WORD *)((char *)v12 + (char *)pszName - v13);
                  if ( !v16 )
                  {
                    if ( !v11 )
                    {
                      *(v12 - 1) = 0;
                      goto LABEL_31;
                    }
                    break;
                  }
                  *v12++ = v16;
                  --v11;
                  ++v14;
                }
                *v12 = 0;
                v18 = v15 == v14;
                v17 = v15 - v14;
                if ( !v18 && v17 != 1 && (unsigned __int64)(2 * v17) > 2 )
                {
                  memset_0(&v13[2 * v14 + 2], 0, 2 * v17 - 2);
                }
              }
LABEL_31:
              DWORD2(v32) = v38;
              v5 = 0;
              v19 = *((_QWORD *)this + 5);
              v20 = *((_QWORD *)this + 3);
              if ( v20 == v19 )
              {
                v21 = v20 + 1;
                v5 = -2147024774;
                if ( v21 > 0xFFFFFFFE || (v5 = 0, v21 <= v19) )
                {
                  if ( v5 < 0 )
                  {
                    goto LABEL_73;
                  }
                }
                else
                {
                  v22 = 2 * v19;
                  if ( !is_mul_ok(v19, 2uLL) )
                  {
                    goto LABEL_72;
                  }
                  if ( v19 > 0x1000 )
                  {
                    v22 = v19 + 4096;
                  }
                  v23 = v21;
                  if ( v21 <= v22 )
                  {
                    v23 = v22;
                  }
                  if ( v23 > 0xFFFFFFFE )
                  {
                    v22 = 4294967294LL;
                  }
                  else if ( v21 > v22 )
                  {
                    v22 = v21;
                  }
                  v24 = 16 * v22;
                  if ( !is_mul_ok(v22, 0x10uLL) )
                  {
LABEL_72:
                    v5 = -2147024362;
                    goto LABEL_73;
                  }
                  v25 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 2), 16 * v22);
                  if ( !v25 )
                  {
                    v5 = -2147024882;
LABEL_73:
                    LocalFree(v13);
                    pcchName = 65;
                    goto LABEL_50;
                  }
                  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                  {
                    v3 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v25);
                    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                  }
                  if ( v3 > v24 )
                  {
                    memset_0(&v25[v24], 0, v3 - v24);
                  }
                  *((_QWORD *)this + 5) = v22;
                  *((_QWORD *)this + 2) = v25;
                  v3 = 0LL;
                  v5 = 0;
                }
              }
              v30 = *((_QWORD *)this + 3);
              *((_QWORD *)this + 3) = v30 + 1;
              v31 = (_OWORD *)(*((_QWORD *)this + 2) + 16 * v30);
              if ( v31 )
              {
                *v31 = v32;
              }
            }
            pcchName = 65;
            ++v8;
            if ( v5 < 0 )
            {
              goto LABEL_50;
            }
          }
        }
        if ( v5 == -2147024894 )
        {
          v5 = 0;
        }
LABEL_50:
        v26 = hkey;
        hkey = 0LL;
        if ( v26 )
        {
          RegCloseKey(v26);
        }
      }
    }
    v27 = hMutex;
    if ( hMutex )
    {
      if ( v43 )
      {
        ReleaseMutex(hMutex);
        v43 = 0;
        v27 = hMutex;
      }
      CloseHandle(v27);
    }
  }
  v28 = phkResult;
  phkResult = 0LL;
  if ( v28 )
  {
    RegCloseKey(v28);
  }
  return (unsigned int)v5;
}
