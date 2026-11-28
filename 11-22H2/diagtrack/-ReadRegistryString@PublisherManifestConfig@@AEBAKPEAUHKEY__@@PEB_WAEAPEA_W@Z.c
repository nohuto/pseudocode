/*
 * XREFs of ?ReadRegistryString@PublisherManifestConfig@@AEBAKPEAUHKEY__@@PEB_WAEAPEA_W@Z @ 0x1800A5E38
 * Callers:
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1800A5B40 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestConfig::ReadRegistryString(
        PublisherManifestConfig *this,
        HKEY a2,
        const wchar_t *a3,
        wchar_t **a4)
{
  LSTATUS v7; // eax
  unsigned __int32 LastError; // edi
  DWORD v9; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *lpData; // rsi
  DWORD v12; // eax
  SIZE_T v13; // rbx
  HANDLE v14; // rax
  wchar_t *v15; // rax
  HANDLE v16; // rax
  DWORD v18; // eax
  void *v19; // rbx
  HANDLE v20; // rax
  DWORD Type[10]; // [rsp+30h] [rbp-28h] BYREF
  DWORD dwBytes; // [rsp+60h] [rbp+8h] BYREF
  int dwBytes_4; // [rsp+64h] [rbp+Ch]

  dwBytes_4 = HIDWORD(this);
  dwBytes = 0;
  v7 = RegQueryValueExW(a2, (LPCWSTR)a3, 0LL, Type, 0LL, &dwBytes);
  LastError = v7;
  if ( v7 != 2 )
  {
    if ( !v7 )
    {
      v9 = dwBytes;
      ProcessHeap = GetProcessHeap();
      lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v9);
      if ( !lpData )
        return 14;
      LastError = RegQueryValueExW(a2, (LPCWSTR)a3, 0LL, Type, lpData, &dwBytes);
      if ( LastError )
        goto LABEL_10;
      if ( Type[0] == 2 )
      {
        v12 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        dwBytes = v12;
        if ( !v12 )
        {
          LastError = GetLastError();
          goto LABEL_10;
        }
        v13 = 2LL * v12;
        v14 = GetProcessHeap();
        v15 = (wchar_t *)HeapAlloc(v14, 0, v13);
        *a4 = v15;
        if ( !v15 )
        {
          LastError = 14;
          goto LABEL_10;
        }
        dwBytes = ExpandEnvironmentStringsW((LPCWSTR)lpData, (LPWSTR)v15, dwBytes);
        if ( !dwBytes )
        {
          v18 = GetLastError();
          v19 = *a4;
          LastError = v18;
          v20 = GetProcessHeap();
          HeapFree(v20, 0, v19);
          *a4 = 0LL;
          goto LABEL_10;
        }
      }
      else
      {
        if ( Type[0] != 1 )
        {
          LastError = 13;
          goto LABEL_10;
        }
        *a4 = (wchar_t *)lpData;
        lpData = 0LL;
      }
      if ( lpData )
      {
LABEL_10:
        v16 = GetProcessHeap();
        HeapFree(v16, 0, lpData);
      }
    }
    return LastError;
  }
  *a4 = 0LL;
  return 0LL;
}
