/*
 * XREFs of ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1802050D4
 * Callers:
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x180204C10 (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x18020535C (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x18020590C (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x18020654C (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180206CE4 (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180203344 (--$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@-$vector@U_rdpListener@Re.c)
 *     ?IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z @ 0x1802066B0 (-IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::FindAllRDPWinstation(__int64 a1)
{
  DWORD v2; // esi
  unsigned __int32 v3; // ebx
  LSTATUS i; // eax
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  DWORD cchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Class[2]; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchClass; // [rsp+5Ch] [rbp-ACh] BYREF
  _OWORD v15[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-60h]
  size_t Name[10]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR SubKey[61]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v19[406]; // [rsp+182h] [rbp+7Ah] BYREF

  hkey = 0LL;
  wcscpy((wchar_t *)SubKey, L"system\\currentcontrolset\\control\\Terminal Server\\winstations");
  memset_0(v19, 0, 0x18EuLL);
  v2 = 0;
  cchName[0] = 32;
  *(_DWORD *)Class = 0;
  cchClass = 4;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 8u, &hkey);
  if ( !v3 )
  {
    for ( i = RegEnumKeyExW(hkey, 0, (LPWSTR)Name, cchName, 0LL, 0LL, 0LL, 0LL);
          ;
          i = RegEnumKeyExW(hkey, v2, (LPWSTR)Name, cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      v3 = i;
      if ( i )
        break;
      cchName[0] = 32;
      ++v2;
      if ( _o__wcsicmp((const wchar_t *)Name, L"console")
        && (unsigned int)SystemSettings::RemoteDesktop::IsRDPListener(hkey, (HKEY)Name, v5) )
      {
        RegGetValueW(hkey, (LPCWSTR)Name, L"PortNumber", 4u, 0LL, Class, &cchClass);
        memset_0(v15, 0, 0x42uLL);
        StringCchCopyW((unsigned __int16 *)v15, 0x21uLL, Name);
        v6 = *(_QWORD *)(a1 + 8);
        HIDWORD(v16) = *(_DWORD *)Class;
        if ( v6 == *(_QWORD *)(a1 + 16) )
        {
          std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
            (const void **)a1,
            (_BYTE *)v6,
            (__int64)v15);
        }
        else
        {
          v7 = v15[1];
          *(_OWORD *)v6 = v15[0];
          v8 = v15[2];
          *(_OWORD *)(v6 + 16) = v7;
          v9 = v15[3];
          *(_OWORD *)(v6 + 32) = v8;
          *(_QWORD *)&v8 = v16;
          *(_OWORD *)(v6 + 48) = v9;
          *(_QWORD *)(v6 + 64) = v8;
          *(_QWORD *)(a1 + 8) += 72LL;
        }
      }
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
