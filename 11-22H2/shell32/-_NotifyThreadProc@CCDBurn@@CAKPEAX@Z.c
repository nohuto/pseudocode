/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800BCDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateSharedMutex @ 0x18009FB10 (SHCreateSharedMutex.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800BD1D0 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     FreeIDListArrayFull @ 0x18019FEAC (FreeIDListArrayFull.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x180261C4C (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802672A0 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18026BC18 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1802C2E28 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v6; // esi
  struct _ITEMIDLIST_ABSOLUTE **v7; // r15
  DWORD v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  unsigned __int16 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // r9
  unsigned __int16 v20; // r8
  unsigned __int16 *v21; // rax
  __int64 v22; // rax
  struct _ITEMIDLIST_ABSOLUTE **v23; // rbx
  __int64 v24; // rdi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[2]; // [rsp+78h] [rbp-90h] BYREF
  void *v28[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v29[264]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_CDBurn_NotifyThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
  if ( SHCreateSharedMutex(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    if ( !WaitForSingleObject(hHandle, 0) )
    {
      if ( !(unsigned int)CCDBurn::_IsBurningNow()
        && !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
              0,
              0x20019u,
              &hKey) )
      {
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          v28[0] = 0LL;
          if ( is_mul_ok(cSubKeys[0], 8uLL)
            && (int)CTCoAllocPolicy::Alloc((void *)cSubKeys[0], 1, 8LL * cSubKeys[0], v28) >= 0 )
          {
            v6 = 0;
            v7 = (struct _ITEMIDLIST_ABSOLUTE **)v28[0];
            v8 = 0;
            if ( cSubKeys[0] )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v8, Name, 0x104u) )
                  break;
                v9 = 260LL;
                v10 = v29;
                do
                {
                  if ( v9 == -2147483386 )
                    break;
                  v11 = *(unsigned __int16 *)((char *)v10 + (char *)L"\\\\?\\" - (char *)v29);
                  if ( !v11 )
                    break;
                  *v10++ = v11;
                  --v9;
                }
                while ( v9 );
                v12 = v10 - 1;
                if ( v9 )
                  v12 = v10;
                *v12 = 0;
                if ( v9 && (int)StringCchCatW(v29, 260LL, (char *)Name) >= 0 )
                {
                  v13 = 260LL;
                  v14 = v29;
                  do
                  {
                    if ( !*v14 )
                      break;
                    ++v14;
                    --v13;
                  }
                  while ( v13 );
                  v15 = (260 - v13) & -(__int64)(v13 != 0);
                  if ( v13 )
                  {
                    v16 = &v29[v15];
                    v17 = 260 - v15;
                    if ( v15 != 260 )
                    {
                      v18 = 2147483646LL;
                      v19 = (char *)((char *)L"\\" - (char *)v16);
                      do
                      {
                        if ( !v18 )
                          break;
                        v20 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v19);
                        if ( !v20 )
                          break;
                        *v16 = v20;
                        --v18;
                        ++v16;
                        --v17;
                      }
                      while ( v17 );
                    }
                    v21 = v16 - 1;
                    if ( v17 )
                      v21 = v16;
                    *v21 = 0;
                    if ( v17 && (unsigned int)CCDBurn::_StagingAreaHasFiles(v29) )
                    {
                      v22 = v6++;
                      CCDBurn::_GetIDListForVolumeName(v29, &v7[v22]);
                    }
                  }
                }
                ++v8;
              }
              while ( v8 < cSubKeys[0] );
              if ( v6 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v23 = v7;
                v24 = v6;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v23++);
                  --v24;
                }
                while ( v24 );
              }
            }
            FreeIDListArrayFull(v7, v6);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_CDBurn_NotifyThread_Stop, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
  return 0LL;
}
