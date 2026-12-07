/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Balloon@CCDBurn@@CAJXZ
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     FreeIDListArrayFull
 *     McGenEventWrite_EtwEventWriteTransfer
 *     OpenFolderIfNotAlreadyOpen
 *     SHCreateSharedMutex
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v6; // esi
  LPVOID *Ptr; // r15
  DWORD v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rcx
  signed __int64 v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rax
  __int64 v15; // rax
  char *v16; // r9
  unsigned __int16 *v17; // rax
  __int64 v18; // rax
  void **v19; // rbx
  __int64 v20; // rdi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[2]; // [rsp+78h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v25[264]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_CDBurn_NotifyThread_Start, a3, 1u, &v24);
  }
  if ( SHCreateSharedMutex(lpThreadParameter, L"CDBurnNotify", &hHandle) >= 0 )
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
          v24.Ptr = 0LL;
          if ( is_mul_ok(cSubKeys[0], 8uLL)
            && (int)CTCoAllocPolicy::Alloc((void *)cSubKeys[0], 1, 8LL * cSubKeys[0], (void **)&v24) >= 0 )
          {
            v6 = 0;
            Ptr = (LPVOID *)v24.Ptr;
            v8 = 0;
            if ( cSubKeys[0] )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v8, Name, 0x104u) )
                {
                  break;
                }
                v9 = 260LL;
                v11 = (char *)L"\\\\?\\" - (char *)v25;
                v10 = v25;
                do
                {
                  if ( v9 == -2147483386 )
                  {
                    break;
                  }
                  v12 = *(unsigned __int16 *)((char *)v10 + v11);
                  if ( !v12 )
                  {
                    break;
                  }
                  *v10++ = v12;
                  --v9;
                }
                while ( v9 );
                v13 = v10 - 1;
                if ( v9 )
                {
                  v13 = v10;
                }
                *v13 = 0;
                if ( v9 && (int)StringCchCatW(v25, 260LL, (char *)Name) >= 0 )
                {
                  v9 = 260LL;
                  v14 = v25;
                  do
                  {
                    if ( !*v14 )
                    {
                      break;
                    }
                    ++v14;
                    --v9;
                  }
                  while ( v9 );
                  v10 = (unsigned __int16 *)(260 - v9);
                  v11 = (260 - v9) & -(__int64)(v9 != 0);
                  if ( v9 )
                  {
                    v10 = &v25[v11];
                    v9 = 260 - v11;
                    if ( v11 != 260 )
                    {
                      v15 = 2147483646LL;
                      v16 = (char *)((char *)L"\\" - (char *)v10);
                      do
                      {
                        if ( !v15 )
                        {
                          break;
                        }
                        v11 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v16);
                        if ( !(_WORD)v11 )
                        {
                          break;
                        }
                        *v10 = v11;
                        --v15;
                        ++v10;
                        --v9;
                      }
                      while ( v9 );
                    }
                    v17 = v10 - 1;
                    if ( v9 )
                    {
                      v17 = v10;
                    }
                    *v17 = 0;
                    if ( v9 && (unsigned int)CCDBurn::_StagingAreaHasFiles(v25) )
                    {
                      v18 = v6++;
                      CCDBurn::_GetIDListForVolumeName((char *)v25, (LPITEMIDLIST *)&Ptr[v18]);
                    }
                  }
                }
                ++v8;
              }
              while ( v8 < cSubKeys[0] );
              if ( v6 && !(unsigned int)CCDBurn::_Balloon((__int64)v10, v9, v11) )
              {
                v19 = Ptr;
                v20 = v6;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v19++);
                  --v20;
                }
                while ( v20 );
              }
            }
            FreeIDListArrayFull(Ptr, v6);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_CDBurn_NotifyThread_Stop, v4, 1u, &v24);
  }
  return 0LL;
}
