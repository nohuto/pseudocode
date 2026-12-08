/*
 * XREFs of ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z
 * Callers:
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z
 * Callees:
 *     ?WlAccessibilitypDuplicateKeyValues@@YAKPEAUHKEY__@@0@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilitypCopyRegTreeWithoutACLs(HKEY hKey, HKEY a2)
{
  DWORD v4; // esi
  void *v5; // rdi
  unsigned int v6; // ebx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  LSTATUS v9; // eax
  HKEY hKeya; // [rsp+68h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-38h] BYREF
  void *v13; // [rsp+78h] [rbp-30h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+C0h] [rbp+18h] BYREF
  DWORD cchName; // [rsp+C8h] [rbp+20h] BYREF

  cbMaxSubKeyLen = 0;
  cchName = 0;
  v4 = 0;
  v5 = 0LL;
  v13 = 0LL;
  phkResult = 0LL;
  hKeya = 0LL;
  v6 = WlAccessibilitypDuplicateKeyValues(hKey, a2);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v8 = 23;
LABEL_6:
      WPP_SF_l(v7->Logger, v8, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v6);
    }
  }
  else
  {
    v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v8 = 24;
        goto LABEL_6;
      }
    }
    else
    {
      v5 = WLAlloc(2LL * ++cbMaxSubKeyLen);
      v13 = v5;
      if ( v5 )
      {
        while ( 1 )
        {
          cchName = cbMaxSubKeyLen;
          v9 = RegEnumKeyExW(hKey, v4, (LPWSTR)v5, &cchName, 0LL, 0LL, 0LL, 0LL);
          v6 = v9;
          if ( v9 == 259 )
          {
            v6 = 0;
            goto LABEL_37;
          }
          if ( v9 )
          {
            break;
          }
          v6 = RegCreateKeyExW(a2, (LPCWSTR)v5, 0, 0LL, 1u, 0xF003Fu, 0LL, &phkResult, 0LL);
          if ( v6 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              v8 = 26;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          v6 = RegOpenKeyExW(hKey, (LPCWSTR)v5, 0, 0x20019u, &hKeya);
          if ( v6 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              v8 = 27;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          v6 = WlAccessibilitypDuplicateKeyValues(hKeya, phkResult);
          if ( v6 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              v8 = 28;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          RegCloseKey(hKeya);
          hKeya = 0LL;
          RegCloseKey(phkResult);
          phkResult = 0LL;
          ++v4;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v8 = 25;
          goto LABEL_6;
        }
      }
      else
      {
        v6 = 14;
      }
    }
  }
LABEL_37:
  if ( hKeya )
  {
    RegCloseKey(hKeya);
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
  if ( v5 )
  {
    UHHeapFree(&v13);
  }
  return v6;
}
