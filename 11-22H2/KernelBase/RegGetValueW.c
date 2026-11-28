/*
 * XREFs of RegGetValueW @ 0x18002EE70
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     sub_180009AA0 @ 0x180009AA0 (sub_180009AA0.c)
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 *     RegLoadMUIStringW @ 0x18003E9F0 (RegLoadMUIStringW.c)
 *     SHRegQueryUSValueW @ 0x180057400 (SHRegQueryUSValueW.c)
 *     GetPersistedRegistryValueW @ 0x18006B4B0 (GetPersistedRegistryValueW.c)
 *     sub_18006F844 @ 0x18006F844 (sub_18006F844.c)
 *     GetAcceptLanguagesW_0 @ 0x180075F5C (GetAcceptLanguagesW_0.c)
 *     SHRegWriteUSValueW @ 0x18007CB70 (SHRegWriteUSValueW.c)
 *     GetRegistryValueWithFallbackW @ 0x1800855F0 (GetRegistryValueWithFallbackW.c)
 *     UrlFixupW @ 0x180136670 (UrlFixupW.c)
 *     sub_1801539CC @ 0x1801539CC (sub_1801539CC.c)
 *     sub_180153F30 @ 0x180153F30 (sub_180153F30.c)
 *     sub_180155474 @ 0x180155474 (sub_180155474.c)
 *     sub_18016ECF4 @ 0x18016ECF4 (sub_18016ECF4.c)
 *     sub_18016ED74 @ 0x18016ED74 (sub_18016ED74.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180057AF4 @ 0x180057AF4 (sub_180057AF4.c)
 *     sub_180057F18 @ 0x180057F18 (sub_180057F18.c)
 *     sub_180078B50 @ 0x180078B50 (sub_180078B50.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

LSTATUS __stdcall RegGetValueW(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  BYTE *lpData; // r14
  DWORD *v8; // r15
  LPDWORD v9; // rsi
  size_t v13; // r8
  DWORD v14; // eax
  HKEY v15; // r12
  DWORD *lpcbData; // r13
  LSTATUS Value; // ebx
  DWORD *v18; // r10
  DWORD v19; // eax
  DWORD v20; // eax
  DWORD v21; // eax
  HKEY v22; // rax
  int v23; // eax
  DWORD *v25; // r13
  DWORD *v26; // rbp
  LPCWSTR v27; // rsi
  DWORD v28; // eax
  __int64 v29; // r8
  int v30; // r12d
  DWORD v31; // ecx
  DWORD v32; // eax
  DWORD v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  DWORD v37; // eax
  DWORD v38; // r8d
  DWORD v39; // eax
  int v40; // [rsp+40h] [rbp-58h] BYREF
  int v41; // [rsp+44h] [rbp-54h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-50h] BYREF
  HKEY v43; // [rsp+50h] [rbp-48h]
  char v44; // [rsp+A0h] [rbp+8h] BYREF
  LPCWSTR lpValueName; // [rsp+B0h] [rbp+18h]
  DWORD v46; // [rsp+B8h] [rbp+20h]

  lpValueName = lpValue;
  lpData = (BYTE *)pvData;
  v8 = 0LL;
  v9 = pcbData;
  if ( pvData && pcbData )
    v13 = *pcbData;
  else
    v13 = 0LL;
  v14 = dwFlags & 0x30000;
  LODWORD(pvData) = v13;
  if ( !hkey || !(_WORD)dwFlags || lpData && !pcbData || v14 && ((v14 - 1) & v14) != 0 )
  {
    Value = 87;
    goto LABEL_31;
  }
  if ( !lpSubKey || !*lpSubKey )
  {
    v41 = 0;
    if ( lpData )
      v46 = *pcbData;
    else
      v46 = 0;
    v15 = (HKEY)&v44;
    lpcbData = (DWORD *)&v41;
    if ( pdwType )
      v15 = (HKEY)pdwType;
    hKey = v15;
    if ( pcbData )
      lpcbData = pcbData;
    Value = RegQueryValueExW(hkey, lpValue, 0LL, (LPDWORD)v15, lpData, lpcbData);
    v18 = 0LL;
    v19 = *(_DWORD *)v15;
    if ( lpcbData != (DWORD *)&v41 )
      v18 = lpcbData;
    if ( !v19 )
      goto LABEL_22;
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 == 5 && v18 )
          Value = sub_180078B50((_DWORD)lpData, (_DWORD)v18, v46, Value, 0);
        goto LABEL_22;
      }
      v37 = dwFlags & 0x10000000;
      if ( v18 )
      {
        if ( !v37 )
        {
          Value = sub_180057AF4(hkey, lpValueName, v15, lpData, v18, v46, Value, 0, v40);
LABEL_87:
          v22 = hKey;
          *(_DWORD *)hKey = 1;
          goto LABEL_23;
        }
        Value = sub_180057F18((_DWORD)lpData, (_DWORD)v18, v46, Value, 0);
      }
      else if ( !v37 )
      {
        goto LABEL_87;
      }
LABEL_22:
      v22 = v15;
LABEL_23:
      if ( Value && Value != 234 )
        goto LABEL_29;
      v23 = *(_DWORD *)v22;
      if ( v23 == 4 )
      {
        if ( (dwFlags & 0x10) != 0 )
          goto LABEL_29;
      }
      else if ( v23 == 1 )
      {
        if ( (dwFlags & 2) != 0 )
          goto LABEL_29;
      }
      else if ( v23 )
      {
        v34 = v23 - 2;
        if ( v34 )
        {
          v35 = v34 - 1;
          if ( v35 )
          {
            v36 = v35 - 4;
            if ( v36 )
            {
              if ( v36 == 4 )
              {
                if ( (dwFlags & 0x40) != 0 )
                  goto LABEL_29;
              }
              else if ( (_WORD)dwFlags == 0xFFFF )
              {
                goto LABEL_29;
              }
            }
            else if ( (dwFlags & 0x20) != 0 )
            {
              goto LABEL_29;
            }
          }
          else if ( (dwFlags & 8) != 0 )
          {
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( *lpcbData > 8 )
                Value = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && *lpcbData > 4 )
            {
              Value = 1629;
            }
LABEL_29:
            if ( !Value )
              return Value;
            goto LABEL_30;
          }
        }
        else if ( (dwFlags & 4) != 0 )
        {
          goto LABEL_29;
        }
      }
      else if ( (dwFlags & 1) != 0 )
      {
        goto LABEL_29;
      }
      Value = 1630;
      goto LABEL_29;
    }
    if ( !v18 )
      goto LABEL_22;
    if ( Value )
    {
      if ( Value != 234 )
      {
LABEL_62:
        v22 = hKey;
        goto LABEL_23;
      }
    }
    else if ( lpData )
    {
      v29 = *v18 >> 1;
      if ( !(_DWORD)v29 || *(_WORD *)&lpData[2 * (unsigned int)(v29 - 1)] )
      {
        v30 = 1;
        if ( (int)v29 + 1 > v46 >> 1 || (int)v29 + 1 < (unsigned int)v29 )
          Value = 234;
        else
          *(_WORD *)&lpData[2 * v29] = 0;
      }
      else
      {
        v30 = 0;
      }
      v31 = 2 * (v30 + v29);
      if ( *v18 > v31 )
        v31 = *v18;
      *v18 = v31;
      goto LABEL_62;
    }
    *v18 += 2;
    goto LABEL_62;
  }
  Value = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)&hKey, 0LL);
  if ( !Value )
  {
    v43 = hKey;
    v40 = 0;
    if ( lpData )
      v46 = *v9;
    else
      v46 = 0;
    v25 = (DWORD *)&v44;
    v26 = (DWORD *)&v40;
    if ( pdwType )
      v25 = pdwType;
    if ( v9 )
      v26 = v9;
    v27 = lpValueName;
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, v25, lpData, v26);
    v28 = *v25;
    if ( v26 != (DWORD *)&v40 )
      v8 = v26;
    if ( !v28 )
      goto LABEL_44;
    v32 = v28 - 1;
    if ( v32 )
    {
      v33 = v32 - 1;
      if ( v33 )
      {
        if ( v33 == 5 && v8 )
          Value = sub_180078B50((_DWORD)lpData, (_DWORD)v8, v46, Value, 0);
        goto LABEL_44;
      }
      v39 = dwFlags & 0x10000000;
      if ( !v8 )
      {
        if ( v39 )
        {
LABEL_44:
          if ( !Value || Value == 234 )
          {
            if ( *v25 == 4 )
            {
              if ( (dwFlags & 0x10) == 0 )
LABEL_70:
                Value = 1630;
            }
            else
            {
              switch ( *v25 )
              {
                case 0u:
                  if ( (dwFlags & 1) == 0 )
                    goto LABEL_70;
                  break;
                case 1u:
                  if ( (dwFlags & 2) == 0 )
                    goto LABEL_70;
                  break;
                case 2u:
                  if ( (dwFlags & 4) == 0 )
                    goto LABEL_70;
                  break;
                case 3u:
                  if ( (dwFlags & 8) == 0 )
                    goto LABEL_70;
                  if ( (unsigned __int16)dwFlags == 72 )
                  {
                    if ( *v26 > 8 )
                      Value = 1629;
                  }
                  else if ( (unsigned __int16)dwFlags == 24 && *v26 > 4 )
                  {
                    Value = 1629;
                  }
                  break;
                case 7u:
                  if ( (dwFlags & 0x20) == 0 )
                    goto LABEL_70;
                  break;
                case 0xBu:
                  if ( (dwFlags & 0x40) == 0 )
                    goto LABEL_70;
                  break;
                default:
                  if ( (_WORD)dwFlags != 0xFFFF )
                    goto LABEL_70;
                  break;
              }
            }
          }
          RegCloseKey(hKey);
          goto LABEL_29;
        }
LABEL_113:
        *v25 = 1;
        goto LABEL_44;
      }
      v38 = v46;
      if ( !v39 )
      {
        Value = sub_180057AF4(v43, v27, v25, lpData, v8, v46, Value, 0, v40);
        goto LABEL_113;
      }
    }
    else
    {
      if ( !v8 )
        goto LABEL_44;
      v38 = v46;
    }
    Value = sub_180057F18((_DWORD)lpData, (_DWORD)v8, v38, Value, 0);
    goto LABEL_44;
  }
LABEL_30:
  v13 = (unsigned int)pvData;
LABEL_31:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)v13 )
    memset(lpData, 0, v13);
  return Value;
}
