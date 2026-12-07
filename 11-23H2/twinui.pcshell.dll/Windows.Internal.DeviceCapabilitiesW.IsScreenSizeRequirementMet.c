/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 * Callers:
 *     ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(unsigned int a1)
{
  int v1; // ebx
  int v2; // esi
  char *i; // rdi
  float v4; // xmm6_4
  const unsigned __int16 *v5; // r8
  int v6; // edi
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  double sizeInInches; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1;
  v1 = 0;
  v2 = 0;
  for ( i = (char *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
        *(_DWORD *)i;
        i += 24 )
  {
    if ( ++v2 )
    {
      return v1 == 1;
    }
  }
  v4 = *((float *)i + 1);
  if ( i[12]
    && (v5 = (const unsigned __int16 *)*((_QWORD *)i + 2)) != 0LL
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2]
    && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", v5, &v8) >= 0
    && v8 )
  {
    v1 = !Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
            (float)(int)v8 / 1000.0,
            v4,
            *((_DWORD *)i + 2))
       + 1;
  }
  else
  {
    v6 = *((_DWORD *)i + 2);
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2] = 1;
    if ( GetIntegratedDisplaySize(&sizeInInches) < 0
      || (v1 = 1, !Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(sizeInInches, v4, v6)) )
    {
      v1 = 2;
    }
  }
  return v1 == 1;
}
