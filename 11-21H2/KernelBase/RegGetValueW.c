/*
 * XREFs of RegGetValueW @ 0x180046310
 * Callers:
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180008518 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180009A68 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18000D5C0 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18000E39C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18000E61C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     SHRegQueryUSValueW @ 0x18006AC80 (SHRegQueryUSValueW.c)
 *     RegLoadMUIStringW @ 0x18006AE10 (RegLoadMUIStringW.c)
 *     GetPersistedRegistryValueW @ 0x180077290 (GetPersistedRegistryValueW.c)
 *     SHRegWriteUSValueW @ 0x1800796D0 (SHRegWriteUSValueW.c)
 *     common_GetAcceptLanguages @ 0x180079A6C (common_GetAcceptLanguages.c)
 *     GetRegistryValueWithFallbackW @ 0x180082D00 (GetRegistryValueWithFallbackW.c)
 *     UrlFixupW @ 0x180100210 (UrlFixupW.c)
 *     _lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_::operator() @ 0x18011C770 (_lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18011CD7C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18011E128 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     GetExtensionProperty2 @ 0x180127E30 (GetExtensionProperty2.c)
 *     TelpReadRegistryDword @ 0x180139164 (TelpReadRegistryDword.c)
 *     TelGetNumericPolicy @ 0x1801391E4 (TelGetNumericPolicy.c)
 * Callees:
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x1800605F4 (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180060A34 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180076BE8 (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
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
  DWORD *v8; // r12
  LPDWORD v9; // rbx
  DWORD v12; // r13d
  DWORD v13; // ecx
  DWORD *v14; // rcx
  HKEY lpcbData; // rax
  LSTATUS v16; // eax
  HKEY v17; // rbx
  LSTATUS v18; // esi
  HKEY v19; // r10
  DWORD *v20; // rax
  DWORD v21; // eax
  DWORD *p_pvData; // rcx
  DWORD *v24; // rbp
  LSTATUS Value; // eax
  DWORD *v26; // rcx
  DWORD v27; // eax
  unsigned int v28; // r9d
  __int64 v29; // r8
  int v30; // ecx
  unsigned int v31; // eax
  DWORD v32; // eax
  DWORD v33; // eax
  LSTATUS v34; // eax
  DWORD v35; // eax
  DWORD v36; // eax
  DWORD v37; // eax
  DWORD v38; // r12d
  DWORD v39; // r8d
  LSTATUS v40; // eax
  DWORD v41; // eax
  int v42; // [rsp+40h] [rbp-58h] BYREF
  int v43; // [rsp+44h] [rbp-54h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-50h] BYREF
  HKEY v45; // [rsp+50h] [rbp-48h]
  DWORD *v46; // [rsp+A0h] [rbp+8h]
  DWORD *v47; // [rsp+A0h] [rbp+8h]
  DWORD v49; // [rsp+B8h] [rbp+20h]
  DWORD v50; // [rsp+B8h] [rbp+20h]

  lpData = (BYTE *)pvData;
  v8 = 0LL;
  v9 = pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  v13 = dwFlags & 0x30000;
  if ( hkey && (_WORD)dwFlags && (!pvData || pcbData) && (!v13 || ((v13 - 1) & v13) == 0) )
  {
    if ( lpSubKey && *lpSubKey )
    {
      v18 = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)&hKey, 0LL);
      if ( v18 )
        goto LABEL_32;
      v45 = hKey;
      v42 = 0;
      if ( lpData )
        v50 = *v9;
      else
        v50 = 0;
      p_pvData = (DWORD *)&pvData;
      v24 = (DWORD *)&v42;
      if ( pdwType )
        p_pvData = pdwType;
      v47 = p_pvData;
      if ( v9 )
        v24 = v9;
      Value = RegQueryValueExW(hKey, lpValue, 0LL, p_pvData, lpData, v24);
      v26 = v47;
      v18 = Value;
      v27 = *v47;
      if ( v24 != (DWORD *)&v42 )
        v8 = v24;
      if ( !v27 )
        goto LABEL_45;
      v32 = v27 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( v33 )
        {
          if ( v33 == 5 && v8 )
          {
            v34 = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v8, v50, v18, 0);
            v26 = v47;
            v18 = v34;
          }
          goto LABEL_45;
        }
        v41 = dwFlags & 0x10000000;
        if ( !v8 )
        {
          if ( v41 )
          {
LABEL_45:
            if ( !v18 || v18 == 234 )
            {
              if ( *v26 == 4 )
              {
                if ( (dwFlags & 0x10) == 0 )
LABEL_68:
                  v18 = 1630;
              }
              else
              {
                switch ( *v26 )
                {
                  case 0u:
                    if ( (dwFlags & 1) == 0 )
                      goto LABEL_68;
                    break;
                  case 1u:
                    if ( (dwFlags & 2) == 0 )
                      v18 = 1630;
                    break;
                  case 2u:
                    if ( (dwFlags & 4) == 0 )
                      goto LABEL_68;
                    break;
                  case 3u:
                    if ( (dwFlags & 8) == 0 )
                      goto LABEL_68;
                    if ( (unsigned __int16)dwFlags == 72 )
                    {
                      if ( *v24 > 8 )
                        v18 = 1629;
                    }
                    else if ( (unsigned __int16)dwFlags == 24 && *v24 > 4 )
                    {
                      v18 = 1629;
                    }
                    break;
                  case 7u:
                    if ( (dwFlags & 0x20) == 0 )
                      goto LABEL_68;
                    break;
                  case 0xBu:
                    if ( (dwFlags & 0x40) == 0 )
                      v18 = 1630;
                    break;
                  default:
                    if ( (unsigned __int16)dwFlags != 0xFFFF )
                      goto LABEL_68;
                    break;
                }
              }
            }
            RegCloseKey(hKey);
            goto LABEL_29;
          }
LABEL_113:
          *v47 = 1;
          v26 = v47;
          goto LABEL_45;
        }
        v39 = v50;
        if ( !v41 )
        {
          v18 = NullTerminateRegExpandSzString(v45, lpValue, v47, lpData, v8, v50, v18, 0, v42);
          goto LABEL_113;
        }
      }
      else
      {
        if ( !v8 )
          goto LABEL_45;
        v39 = v50;
      }
      v40 = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v8, v39, v18, 0);
      v26 = v47;
      v18 = v40;
      goto LABEL_45;
    }
    v43 = 0;
    if ( pvData )
      v49 = *pcbData;
    else
      v49 = 0;
    v14 = (DWORD *)&pvData;
    if ( pdwType )
      v14 = pdwType;
    v46 = v14;
    lpcbData = (HKEY)&v43;
    if ( pcbData )
      lpcbData = (HKEY)pcbData;
    hKey = lpcbData;
    v16 = RegQueryValueExW(hkey, lpValue, 0LL, v14, (LPBYTE)pvData, (LPDWORD)lpcbData);
    v17 = hKey;
    v18 = v16;
    v19 = 0LL;
    if ( hKey != (HKEY)&v43 )
      v19 = hKey;
    if ( *v46 )
    {
      if ( *v46 != 1 )
      {
        if ( *v46 != 2 )
        {
          if ( *v46 == 7 && v19 )
          {
            v18 = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v19, v49, v16, 0);
            v20 = v46;
            goto LABEL_23;
          }
          goto LABEL_22;
        }
        v38 = dwFlags & 0x10000000;
        if ( v19 )
        {
          if ( v38 )
          {
            v18 = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v19, v49, v16, 0);
            v20 = v46;
            goto LABEL_23;
          }
          v18 = NullTerminateRegExpandSzString(hkey, lpValue, v46, lpData, v19, v49, v16, 0, v42);
        }
        v20 = v46;
        if ( !v38 )
          *v46 = 1;
LABEL_23:
        if ( v18 && v18 != 234 )
          goto LABEL_29;
        v21 = *v20;
        if ( v21 == 1 )
        {
          if ( (dwFlags & 2) != 0 )
            goto LABEL_29;
        }
        else if ( v21 == 4 )
        {
          if ( (dwFlags & 0x10) != 0 )
            goto LABEL_29;
        }
        else if ( v21 )
        {
          v35 = v21 - 2;
          if ( v35 )
          {
            v36 = v35 - 1;
            if ( v36 )
            {
              v37 = v36 - 4;
              if ( v37 )
              {
                if ( v37 == 4 )
                {
                  if ( (dwFlags & 0x40) != 0 )
                    goto LABEL_29;
                }
                else if ( (unsigned __int16)dwFlags == 0xFFFF )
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
                if ( *(_DWORD *)v17 > 8u )
                  v18 = 1629;
              }
              else if ( (unsigned __int16)dwFlags == 24 && *(_DWORD *)v17 > 4u )
              {
                v18 = 1629;
              }
LABEL_29:
              if ( !v18 )
                return v18;
              goto LABEL_32;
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
        v18 = 1630;
        goto LABEL_29;
      }
      if ( v19 )
      {
        if ( lpData )
        {
          v28 = *(_DWORD *)v19;
          v29 = *(_DWORD *)v19 >> 1;
          if ( !(_DWORD)v29 || *(_WORD *)&lpData[2 * (unsigned int)(v29 - 1)] )
          {
            v30 = 1;
            if ( (int)v29 + 1 > v49 >> 1 || (int)v29 + 1 < (unsigned int)v29 )
            {
              v18 = 234;
            }
            else
            {
              *(_WORD *)&lpData[2 * v29] = 0;
              v28 = *(_DWORD *)v19;
            }
          }
          else
          {
            v30 = 0;
          }
          v31 = 2 * (v30 + v29);
          if ( v28 > v31 )
            v31 = v28;
          *(_DWORD *)v19 = v31;
        }
        else
        {
          *(_DWORD *)v19 += 2;
        }
        v20 = v46;
        goto LABEL_23;
      }
    }
LABEL_22:
    v20 = v46;
    goto LABEL_23;
  }
  v18 = 87;
LABEL_32:
  if ( (dwFlags & 0x20000000) != 0 && v12 )
    memset_0(lpData, 0, v12);
  return v18;
}
