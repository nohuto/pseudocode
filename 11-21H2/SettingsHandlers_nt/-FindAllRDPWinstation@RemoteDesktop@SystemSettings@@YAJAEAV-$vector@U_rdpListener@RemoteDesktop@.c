/*
 * XREFs of ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801D2054
 * Callers:
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801D23FC (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801D2CDC (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801D444C (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D4D18 (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801D8770 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x1801CFFE0 (--$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@-$vector@U_rdpListener@Re.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::FindAllRDPWinstation(__int64 a1)
{
  DWORD v2; // r15d
  unsigned __int32 v3; // ebx
  DWORD i; // edx
  HKEY v5; // r14
  int v6; // ebx
  int v7; // edi
  LSTATUS ValueW; // eax
  LSTATUS v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  _WORD *v12; // rcx
  __int16 v13; // ax
  bool v14; // zf
  _WORD *v15; // rax
  __int64 v16; // rdx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v26; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD v27[4]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pvData[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-50h]
  WCHAR Name[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SubKey[61]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v32[406]; // [rsp+18Ah] [rbp+8Ah] BYREF

  wcscpy((wchar_t *)SubKey, L"system\\currentcontrolset\\control\\Terminal Server\\winstations");
  hkey = 0LL;
  memset_0(v32, 0, 0x18EuLL);
  cchName = 32;
  v24 = 0;
  v27[0] = 4;
  v2 = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 8u, &hkey);
  if ( !v3 )
  {
    for ( i = 0; ; i = v2 )
    {
      v3 = RegEnumKeyExW(hkey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v3 )
        goto LABEL_28;
      cchName = 32;
      ++v2;
      if ( (unsigned int)_o__wcsicmp(Name, L"console") )
        break;
LABEL_26:
      ;
    }
    v5 = hkey;
    pcbData = 78;
    v23 = 0;
    v6 = 0;
    v26 = 4;
    v7 = 0;
    ValueW = RegGetValueW(hkey, Name, L"LoadableProtocol_Object", 2u, 0LL, pvData, &pcbData);
    if ( ValueW == 2 )
      goto LABEL_8;
    if ( ValueW )
      goto LABEL_16;
    if ( !(unsigned int)_o__wcsicmp(pvData, L"{5828227c-20cf-4408-b73f-73ab70b8849f}")
      || !(unsigned int)_o__wcsicmp(pvData, L"{18b726bb-6fe6-4fb9-9276-ed57ce7c7cb2}") )
    {
LABEL_8:
      v7 = 1;
    }
    v9 = RegGetValueW(v5, Name, L"WdFlag", 0x18u, 0LL, &v23, &v26);
    if ( v9 == 2 )
    {
      v10 = 0;
LABEL_13:
      if ( v7 && !v10 )
        v6 = 1;
      goto LABEL_16;
    }
    if ( !v9 )
    {
      v10 = v23 & 0x8000;
      goto LABEL_13;
    }
LABEL_16:
    if ( v6 )
    {
      RegGetValueW(hkey, Name, L"PortNumber", 4u, 0LL, &v24, v27);
      memset_0(pvData, 0, 0x42uLL);
      v11 = 33LL;
      v12 = pvData;
      do
      {
        if ( v11 == -2147483613 )
          break;
        v13 = *(_WORD *)((char *)v12 + (char *)Name - (char *)pvData);
        if ( !v13 )
          break;
        *v12++ = v13;
        --v11;
      }
      while ( v11 );
      v14 = v11 == 0;
      v15 = v12 - 1;
      v16 = *(_QWORD *)(a1 + 8);
      if ( !v14 )
        v15 = v12;
      *v15 = 0;
      HIDWORD(v29) = v24;
      if ( v16 == *(_QWORD *)(a1 + 16) )
      {
        std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
          a1,
          (_BYTE *)v16,
          (__int64)pvData);
      }
      else
      {
        v17 = pvData[1];
        *(_OWORD *)v16 = pvData[0];
        v18 = pvData[2];
        *(_OWORD *)(v16 + 16) = v17;
        v19 = pvData[3];
        *(_OWORD *)(v16 + 32) = v18;
        *(_QWORD *)&v18 = v29;
        *(_OWORD *)(v16 + 48) = v19;
        *(_QWORD *)(v16 + 64) = v18;
        *(_QWORD *)(a1 + 8) += 72LL;
      }
    }
    goto LABEL_26;
  }
LABEL_28:
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
