/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801C0444
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801961C8 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z @ 0x1801A837C (--4-$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTranspor.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801C12E8 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801C1404 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z @ 0x1801C15D4 (-_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        struct CConnectedSearchTransport *a2,
        const unsigned __int16 *a3)
{
  LSTATUS ValueW; // eax
  signed int v6; // ecx
  signed int v7; // edi
  bool v8; // zf
  unsigned int v9; // ebx
  LSTATUS v10; // eax
  signed int v11; // ecx
  bool v12; // zf
  LSTATUS v13; // eax
  signed int v14; // ecx
  bool v15; // zf
  LSTATUS v16; // eax
  signed int v17; // ecx
  bool v18; // zf
  LSTATUS v19; // eax
  signed int v20; // ecx
  bool v21; // zf
  LSTATUS v22; // eax
  signed int v23; // ecx
  bool v24; // zf
  LSTATUS v25; // eax
  signed int v26; // ecx
  bool v27; // zf
  LSTATUS v28; // eax
  bool v29; // zf
  int v30; // eax
  CSettingsManager *v31; // rcx
  DWORD pcbData; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v34[3]; // [rsp+44h] [rbp-Ch] BYREF
  unsigned int pvData; // [rsp+90h] [rbp+40h] BYREF
  DWORD pdwType; // [rsp+A8h] [rbp+58h] BYREF

  Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=((__int64 *)this + 2, (__int64)a2);
  pdwType = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"ConnectedSearchUseWeb",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData);
  v6 = ValueW;
  LOWORD(v7) = 13;
  if ( !ValueW )
  {
    LOWORD(v6) = 13;
    if ( pdwType == 4 )
    {
      v8 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_4:
        v6 = 0;
        v9 = v8;
        goto LABEL_13;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v8 = (_WORD)pvData == 49;
      goto LABEL_4;
    }
    goto LABEL_11;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v6) = 13;
LABEL_11:
    v6 = (unsigned __int16)v6 | 0x80070000;
    goto LABEL_12;
  }
  if ( ValueW > 0 )
    goto LABEL_11;
LABEL_12:
  v9 = pvData;
LABEL_13:
  if ( v6 >= 0 )
  {
    *((_BYTE *)this + 88) = v9;
    *((_BYTE *)this + 101) = 0;
    goto LABEL_28;
  }
  pdwType = 0;
  pcbData = 4;
  v10 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchUseWeb",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v11 = v10;
  if ( v10 )
  {
    if ( v10 == 234 )
    {
      LOWORD(v11) = 13;
    }
    else if ( v10 <= 0 )
    {
      goto LABEL_26;
    }
  }
  else
  {
    LOWORD(v11) = 13;
    if ( pdwType == 4 )
    {
      v12 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_18:
        v11 = 0;
        v9 = v12;
        goto LABEL_26;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v12 = (_WORD)pvData == 49;
      goto LABEL_18;
    }
  }
  v11 = (unsigned __int16)v11 | 0x80070000;
LABEL_26:
  if ( v11 >= 0 )
    *((_BYTE *)this + 88) = v9 != 0;
LABEL_28:
  pdwType = 0;
  pcbData = 4;
  v13 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchMeteredConnection",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v14 = v13;
  if ( v13 )
  {
    if ( v13 == 234 )
    {
      LOWORD(v14) = 13;
    }
    else if ( v13 <= 0 )
    {
      goto LABEL_39;
    }
  }
  else
  {
    LOWORD(v14) = 13;
    if ( pdwType == 4 )
    {
      v15 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_31:
        v14 = 0;
        v9 = v15;
        goto LABEL_39;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v15 = (_WORD)pvData == 49;
      goto LABEL_31;
    }
  }
  v14 = (unsigned __int16)v14 | 0x80070000;
LABEL_39:
  if ( v14 >= 0 )
  {
    *((_BYTE *)this + 102) = 0;
    *((_BYTE *)this + 89) = v9 != 0;
  }
  pdwType = 0;
  pcbData = 4;
  v16 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v17 = v16;
  if ( v16 )
  {
    if ( v16 == 234 )
    {
      LOWORD(v17) = 13;
    }
    else if ( v16 <= 0 )
    {
      goto LABEL_52;
    }
  }
  else
  {
    LOWORD(v17) = 13;
    if ( pdwType == 4 )
    {
      v18 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_44:
        v17 = 0;
        v9 = v18;
        goto LABEL_52;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v18 = (_WORD)pvData == 49;
      goto LABEL_44;
    }
  }
  v17 = (unsigned __int16)v17 | 0x80070000;
LABEL_52:
  if ( v17 >= 0 )
  {
    *((_BYTE *)this + 103) = 0;
    *((_BYTE *)this + 90) = v9 != 0;
  }
  pdwType = 0;
  pcbData = 4;
  v19 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchLocationAwareness",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v20 = v19;
  if ( v19 )
  {
    if ( v19 == 234 )
    {
      LOWORD(v20) = 13;
    }
    else if ( v19 <= 0 )
    {
      goto LABEL_65;
    }
  }
  else
  {
    LOWORD(v20) = 13;
    if ( pdwType == 4 )
    {
      v21 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_57:
        v20 = 0;
        v9 = v21;
        goto LABEL_65;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v21 = (_WORD)pvData == 49;
      goto LABEL_57;
    }
  }
  v20 = (unsigned __int16)v20 | 0x80070000;
LABEL_65:
  if ( v20 < 0 )
  {
    pdwType = 0;
    pcbData = 4;
    v22 = RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
            L"ConnectedSearchLocationAwareness",
            0x10000012u,
            &pdwType,
            &pvData,
            &pcbData);
    v23 = v22;
    if ( v22 )
    {
      if ( v22 == 234 )
      {
        LOWORD(v23) = 13;
      }
      else if ( v22 <= 0 )
      {
        goto LABEL_78;
      }
    }
    else
    {
      LOWORD(v23) = 13;
      if ( pdwType == 4 )
      {
        v24 = pvData == 1;
        if ( pvData <= 1 )
        {
LABEL_70:
          v23 = 0;
          v9 = v24;
          goto LABEL_78;
        }
      }
      else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
      {
        v24 = (_WORD)pvData == 49;
        goto LABEL_70;
      }
    }
    v23 = (unsigned __int16)v23 | 0x80070000;
LABEL_78:
    if ( v23 < 0 )
      goto LABEL_80;
    goto LABEL_79;
  }
  *((_BYTE *)this + 104) = 0;
LABEL_79:
  *((_BYTE *)this + 91) = v9 != 0;
LABEL_80:
  pdwType = 0;
  pcbData = 4;
  v25 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchShareHistory",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v26 = v25;
  if ( v25 )
  {
    if ( v25 == 234 )
    {
      LOWORD(v26) = 13;
    }
    else if ( v25 <= 0 )
    {
      goto LABEL_91;
    }
  }
  else
  {
    LOWORD(v26) = 13;
    if ( pdwType == 4 )
    {
      v27 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_83:
        v26 = 0;
        v9 = v27;
        goto LABEL_91;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v27 = (_WORD)pvData == 49;
      goto LABEL_83;
    }
  }
  v26 = (unsigned __int16)v26 | 0x80070000;
LABEL_91:
  if ( v26 >= 0 )
  {
    *((_BYTE *)this + 105) = 0;
    *((_BYTE *)this + 92) = v9 != 0;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchSafeSearch",
         v34) < 0 )
  {
    CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(this, a3);
  }
  else
  {
    *((_DWORD *)this + 24) = v34[0];
    *((_BYTE *)this + 106) = 0;
  }
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         (const WCHAR *)L"DisableLocation",
         (unsigned int *)this + 27) >= 0
    && !*((_DWORD *)this + 27) )
  {
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      (const WCHAR *)L"DisableLocation",
      (unsigned int *)this + 27);
  }
  pdwType = 0;
  pcbData = 4;
  v28 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchAnonymousMode",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  if ( !v28 )
  {
    if ( pdwType == 4 )
    {
      v29 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_102:
        v7 = 0;
        v9 = v29;
        goto LABEL_109;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v29 = (_WORD)pvData == 49;
      goto LABEL_102;
    }
    goto LABEL_108;
  }
  if ( v28 == 234 || (v7 = v28, v28 > 0) )
LABEL_108:
    v7 = (unsigned __int16)v7 | 0x80070000;
LABEL_109:
  if ( v7 >= 0 )
    *((_BYTE *)this + 100) = v9 != 0;
  v30 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
  if ( v30 >= 0 )
  {
    if ( v30 )
      goto LABEL_116;
    goto LABEL_115;
  }
  if ( !*((_BYTE *)this + 88) )
LABEL_115:
    CSettingsManager::_DeleteSettingsCharmStrings(v31);
LABEL_116:
  SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  return CSettingsManager::_InitializeFamilySafety(this);
}
