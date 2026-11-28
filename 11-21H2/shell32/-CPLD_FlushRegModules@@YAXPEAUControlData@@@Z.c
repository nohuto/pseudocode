/*
 * XREFs of ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1801041BC
 * Callers:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009E2FC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180103284 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180103F8C (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 */

void __fastcall CPLD_FlushRegModules(HDPA *a1)
{
  __int64 v2; // rsi
  BYTE *lpData; // r15
  const wchar_t *v4; // rax
  unsigned int v5; // edi
  BYTE *v6; // r12
  char *Ptr; // rax
  unsigned int v8; // ebx
  const WCHAR *v9; // r13
  const WCHAR *v10; // r14
  INT_PTR v11; // r14
  __int64 v12; // r13
  unsigned int *v13; // rax
  __int64 v14; // rax
  const WCHAR *v15; // rax
  const WCHAR *lpSubKey; // [rsp+50h] [rbp-48h]
  HKEY hKey; // [rsp+58h] [rbp-40h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-38h] BYREF

  if ( *((_DWORD *)a1 + 9) )
  {
    v2 = *(unsigned int *)a1[3];
    if ( (unsigned __int64)(2100 * v2) <= 0xFFFFFFFF )
    {
      lpData = (BYTE *)LocalAlloc(0x40u, (unsigned int)(2100 * v2));
      if ( lpData )
      {
        if ( (unsigned int)IsOS_OS_WOW6432() )
        {
          v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
          *(_QWORD *)Data = 1LL;
        }
        else
        {
          *(_QWORD *)Data = 0LL;
          v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
        }
        v5 = 0;
        lpSubKey = v4;
        v6 = lpData;
        while ( v5 < (unsigned int)v2 )
        {
          Ptr = (char *)DPA_GetPtr(a1[3], v5);
          v8 = v5;
          if ( v5 >= (unsigned int)v2 )
            break;
          v9 = (const WCHAR *)(Ptr + 36);
          do
          {
            v10 = (const WCHAR *)DPA_GetPtr(a1[3], v8);
            if ( lstrcmpW(v9, v10 + 18) )
              break;
            if ( !*((_DWORD *)v10 + 6) && !*(_QWORD *)Data )
            {
              do
              {
                if ( ++v8 >= (unsigned int)v2 )
                  break;
                v15 = (const WCHAR *)DPA_GetPtr(a1[3], v8);
              }
              while ( !lstrcmpW(v9, v15 + 18) );
              v5 = v8;
              goto LABEL_20;
            }
            ++v8;
          }
          while ( v8 < (unsigned int)v2 );
          if ( v5 < v8 )
          {
            v11 = v5;
            v12 = v8 - v5;
            v5 = v8;
            do
            {
              v13 = (unsigned int *)DPA_GetPtr(a1[3], v11);
              if ( v13 )
              {
                memmove_0(v6, v13, *v13);
                v14 = *(unsigned int *)v6;
                *((_DWORD *)v6 + 1) |= 2u;
                v6 += v14;
              }
              ++v11;
              --v12;
            }
            while ( v12 );
          }
LABEL_20:
          ;
        }
        if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
        {
          *(_DWORD *)Data = GetUserDefaultUILanguage();
          RegSetValueExW(hKey, L"Presentation LCID", 0, 4u, Data, 4u);
          RegSetValueExW(hKey, L"Presentation Cache", 0, 3u, lpData, (_DWORD)v6 - (_DWORD)lpData);
          RegCloseKey(hKey);
        }
        LocalFree(lpData);
        *((_DWORD *)a1 + 9) = 0;
      }
    }
  }
}
