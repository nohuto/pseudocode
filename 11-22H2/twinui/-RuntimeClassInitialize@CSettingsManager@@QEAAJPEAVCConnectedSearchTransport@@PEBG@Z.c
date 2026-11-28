/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801DCBC4
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801B1DD0 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z @ 0x1801C4154 (--4-$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTranspor.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801DDA88 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801DDBA4 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z @ 0x1801DDD74 (-_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        struct CConnectedSearchTransport *a2,
        const unsigned __int16 *a3)
{
  LSTATUS ValueW; // eax
  int v6; // ecx
  bool v7; // zf
  unsigned int v8; // ebx
  bool v9; // sf
  LSTATUS v10; // eax
  int v11; // ecx
  bool v12; // zf
  bool v13; // sf
  LSTATUS v14; // eax
  int v15; // ecx
  bool v16; // zf
  bool v17; // sf
  LSTATUS v18; // eax
  int v19; // ecx
  bool v20; // zf
  bool v21; // sf
  LSTATUS v22; // eax
  int v23; // ecx
  bool v24; // zf
  bool v25; // sf
  LSTATUS v26; // eax
  int v27; // ecx
  bool v28; // zf
  bool v29; // sf
  LSTATUS v30; // eax
  int v31; // ecx
  bool v32; // zf
  bool v33; // sf
  LSTATUS v34; // eax
  int v35; // ecx
  bool v36; // zf
  bool v37; // sf
  int v38; // eax
  CSettingsManager *v39; // rcx
  DWORD pcbData; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v42[3]; // [rsp+44h] [rbp-Ch] BYREF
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
  if ( ValueW )
  {
    v8 = pvData;
    if ( ValueW == 234 )
      goto LABEL_10;
LABEL_9:
    v9 = v6 < 0;
    if ( v6 <= 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( pdwType != 4 )
  {
    if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
      goto LABEL_4;
    v7 = (_WORD)pvData == 49;
    goto LABEL_8;
  }
  v7 = pvData == 1;
  if ( pvData <= 1 )
  {
LABEL_8:
    v6 = 0;
    v8 = v7;
    goto LABEL_9;
  }
LABEL_4:
  v8 = pvData;
LABEL_10:
  v9 = 1;
LABEL_11:
  if ( !v9 )
  {
    *((_BYTE *)this + 88) = v8;
    *((_BYTE *)this + 101) = 0;
    goto LABEL_27;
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
    if ( v10 != 234 )
    {
LABEL_23:
      v13 = v11 < 0;
      if ( v11 <= 0 )
        goto LABEL_25;
    }
  }
  else if ( pdwType == 4 )
  {
    v12 = pvData == 1;
    if ( pvData <= 1 )
      goto LABEL_22;
  }
  else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v12 = (_WORD)pvData == 49;
LABEL_22:
    v11 = 0;
    v8 = v12;
    goto LABEL_23;
  }
  v13 = 1;
LABEL_25:
  if ( !v13 )
    *((_BYTE *)this + 88) = v8 != 0;
LABEL_27:
  pdwType = 0;
  pcbData = 4;
  v14 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchMeteredConnection",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v15 = v14;
  if ( v14 )
  {
    if ( v14 != 234 )
    {
LABEL_37:
      v17 = v15 < 0;
      if ( v15 <= 0 )
        goto LABEL_39;
    }
  }
  else if ( pdwType == 4 )
  {
    v16 = pvData == 1;
    if ( pvData <= 1 )
      goto LABEL_36;
  }
  else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v16 = (_WORD)pvData == 49;
LABEL_36:
    v15 = 0;
    v8 = v16;
    goto LABEL_37;
  }
  v17 = 1;
LABEL_39:
  if ( !v17 )
  {
    *((_BYTE *)this + 102) = 0;
    *((_BYTE *)this + 89) = v8 != 0;
  }
  pdwType = 0;
  pcbData = 4;
  v18 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v19 = v18;
  if ( v18 )
  {
    if ( v18 != 234 )
    {
LABEL_51:
      v21 = v19 < 0;
      if ( v19 <= 0 )
        goto LABEL_53;
    }
  }
  else if ( pdwType == 4 )
  {
    v20 = pvData == 1;
    if ( pvData <= 1 )
      goto LABEL_50;
  }
  else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v20 = (_WORD)pvData == 49;
LABEL_50:
    v19 = 0;
    v8 = v20;
    goto LABEL_51;
  }
  v21 = 1;
LABEL_53:
  if ( !v21 )
  {
    *((_BYTE *)this + 103) = 0;
    *((_BYTE *)this + 90) = v8 != 0;
  }
  pdwType = 0;
  pcbData = 4;
  v22 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchLocationAwareness",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v23 = v22;
  if ( v22 )
  {
    if ( v22 != 234 )
    {
LABEL_65:
      v25 = v23 < 0;
      if ( v23 <= 0 )
        goto LABEL_67;
    }
  }
  else if ( pdwType == 4 )
  {
    v24 = pvData == 1;
    if ( pvData <= 1 )
      goto LABEL_64;
  }
  else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v24 = (_WORD)pvData == 49;
LABEL_64:
    v23 = 0;
    v8 = v24;
    goto LABEL_65;
  }
  v25 = 1;
LABEL_67:
  if ( v25 )
  {
    pdwType = 0;
    pcbData = 4;
    v26 = RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
            L"ConnectedSearchLocationAwareness",
            0x10000012u,
            &pdwType,
            &pvData,
            &pcbData);
    v27 = v26;
    if ( v26 )
    {
      if ( v26 != 234 )
      {
LABEL_79:
        v29 = v27 < 0;
        if ( v27 <= 0 )
          goto LABEL_81;
      }
    }
    else if ( pdwType == 4 )
    {
      v28 = pvData == 1;
      if ( pvData <= 1 )
        goto LABEL_78;
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v28 = (_WORD)pvData == 49;
LABEL_78:
      v27 = 0;
      v8 = v28;
      goto LABEL_79;
    }
    v29 = 1;
LABEL_81:
    if ( v29 )
      goto LABEL_83;
    goto LABEL_82;
  }
  *((_BYTE *)this + 104) = 0;
LABEL_82:
  *((_BYTE *)this + 91) = v8 != 0;
LABEL_83:
  pdwType = 0;
  pcbData = 4;
  v30 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchShareHistory",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v31 = v30;
  if ( v30 )
  {
    if ( v30 != 234 )
    {
LABEL_93:
      v33 = v31 < 0;
      if ( v31 <= 0 )
        goto LABEL_95;
    }
  }
  else if ( pdwType == 4 )
  {
    v32 = pvData == 1;
    if ( pvData <= 1 )
      goto LABEL_92;
  }
  else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v32 = (_WORD)pvData == 49;
LABEL_92:
    v31 = 0;
    v8 = v32;
    goto LABEL_93;
  }
  v33 = 1;
LABEL_95:
  if ( !v33 )
  {
    *((_BYTE *)this + 105) = 0;
    *((_BYTE *)this + 92) = v8 != 0;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchSafeSearch",
         v42) < 0 )
  {
    CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(this, a3);
  }
  else
  {
    *((_DWORD *)this + 24) = v42[0];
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
  v34 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"ConnectedSearchAnonymousMode",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData);
  v35 = v34;
  if ( v34 )
  {
    if ( v34 != 234 )
    {
LABEL_113:
      v37 = v35 < 0;
      if ( v35 <= 0 )
        goto LABEL_115;
    }
  }
  else if ( pdwType == 4 )
  {
    v36 = pvData == 1;
    if ( pvData <= 1 )
      goto LABEL_112;
  }
  else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v36 = (_WORD)pvData == 49;
LABEL_112:
    v35 = 0;
    v8 = v36;
    goto LABEL_113;
  }
  v37 = 1;
LABEL_115:
  if ( !v37 )
    *((_BYTE *)this + 100) = v8 != 0;
  v38 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
  if ( v38 >= 0 )
  {
    if ( v38 )
      goto LABEL_124;
    goto LABEL_123;
  }
  if ( !*((_BYTE *)this + 88) )
LABEL_123:
    CSettingsManager::_DeleteSettingsCharmStrings(v39);
LABEL_124:
  SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  return CSettingsManager::_InitializeFamilySafety(this);
}
