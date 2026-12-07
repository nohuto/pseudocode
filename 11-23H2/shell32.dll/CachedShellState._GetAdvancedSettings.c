/*
 * XREFs of ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 *     SHRestricted
 */

void __fastcall CachedShellState::_GetAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // rax
  HKEY v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rax
  LSTATUS v9; // eax
  __int64 v10; // rcx
  LSTATUS v11; // eax
  __int64 v12; // rcx
  int v13; // edx
  int pvData; // [rsp+30h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-3Ch] BYREF
  int v16; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+3Ch] [rbp-34h] BYREF
  _BYTE v18[12]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+4Ch] [rbp-24h] BYREF
  int v20; // [rsp+5Ch] [rbp-14h]

  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
  v3 = v2;
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"Hidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v4 = pvData;
      v5 = *((_QWORD *)this + 1);
      if ( !pvData )
      {
        v4 = 2;
      }
      pvData = v4;
      v6 = 0;
      *(_DWORD *)(v5 + 4) = (v4 == 1) | *(_DWORD *)(v5 + 4) & 0xFFFFFFFE;
      if ( pvData == 2 )
      {
        v6 = 8;
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = v6 | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFFFF7;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowCompColor", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (16 * pvData)) & 0x10;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideFileExt", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = (pvData == 0 ? 2 : 0) | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFFFFD;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"DontPrettyPath", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 8)) & 0x100;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowInfoTip", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 11)) & 0x800;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideIcons", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 12)) & 0x1000;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"MapNetDrvBtn", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 10)) & 0x400;
    }
    pcbData = 4;
    if ( !SHRestricted(REST_CLASSICSHELL) )
    {
      if ( SHQueryValueExW(v3, L"WebView", 0LL, 0LL, &pvData, &pcbData) )
      {
        v16 = 40;
        if ( (int)SKGetValueW(
                    1LL,
                    (__int64)L"Streams",
                    (__int64)L"Settings",
                    (__int64)&v17,
                    (__int64)v18,
                    (__int64)&v16) >= 0
          && v17 == 3
          && v16 == 40
          && (!v20 || v20 == 3) )
        {
          if ( (v18[0] & 8) != 0 && IsEqualGUID(&v19, &GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262) )
          {
            v13 = 0x2000;
          }
          else
          {
            v13 = 0;
          }
          *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = v13 | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFDFFF;
        }
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 13)) & 0x2000;
      }
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"Filter", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 14)) & 0x4000;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowSuperHidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 15)) & 0x8000;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"SeparateProcess", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = pvData;
      v8 = *((_QWORD *)this + 1);
      if ( pvData == 1 )
      {
        v7 = 1;
      }
      pvData = v7;
      *(_DWORD *)(v8 + 32) ^= (*(_DWORD *)(v8 + 32) ^ v7) & 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"NoNetCrawling", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 16)) & 0x10000;
    }
    pcbData = 4;
    if ( SHQueryValueExW(v3, L"AutoCheckSelect", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 32LL) & 0xFFFFFFF7;
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ (8 * pvData)) & 8;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"IconsOnly", 0LL, 0LL, &pvData, &pcbData) )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ (16 * pvData)) & 0x10;
    }
    pcbData = 4;
    v9 = SHQueryValueExW(v3, L"ShowTypeOverlay", 0LL, 0LL, &pvData, &pcbData);
    v10 = *((_QWORD *)this + 1);
    if ( v9 )
    {
      *(_DWORD *)(v10 + 32) |= 0x20u;
    }
    else
    {
      *(_DWORD *)(v10 + 32) ^= (*(_DWORD *)(v10 + 32) ^ (32 * pvData)) & 0x20;
    }
    pcbData = 4;
    v11 = SHQueryValueExW(v3, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData);
    v12 = *((_QWORD *)this + 1);
    if ( v11 )
    {
      *(_DWORD *)(v12 + 32) |= 0x40u;
    }
    else
    {
      *(_DWORD *)(v12 + 32) ^= (*(_DWORD *)(v12 + 32) ^ (pvData << 6)) & 0x40;
    }
    RegCloseKey(v3);
  }
}
