/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1805CBB7C
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800D4F9C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z @ 0x1805CA8EC (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPER.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1805CBB04 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const unsigned __int16 *a3)
{
  int v3; // ebx
  char *v4; // rdi
  int v5; // esi
  float v6; // xmm6_4
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = (char *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
  v5 = 0;
  while ( *(_DWORD *)v4 )
  {
    ++v5;
    v4 += 24;
    if ( v5 )
      return v3 == 1;
  }
  v6 = *((float *)v4 + 1);
  if ( v4[12]
    && (a3 = (const unsigned __int16 *)*((_QWORD *)v4 + 2)) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v5]
    && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", a3, &v8) >= 0
    && v8 )
  {
    v3 = !Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
            (float)(int)v8 / 1000.0,
            v6,
            *((_DWORD *)v4 + 2))
       + 1;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v5] = 1;
    v3 = 2
       - (Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
            a1,
            a2,
            (enum tagCONDITION_OPERATION)a3) != 0);
  }
  return v3 == 1;
}
