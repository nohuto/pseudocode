/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall TabletModeController::GetShellModePreference(
        TabletModeController *this,
        enum SHELLMODE_PREFERENCE *a2)
{
  float v2; // xmm1_4
  HKEY *v3; // rsi
  unsigned int v4; // edi
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = (HKEY *)&si128;
  v4 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v6 = 2;
  while ( SHRegGetDWORD(*v3, L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell", L"SignInMode", &v11) < 0
       || v11 > 2 )
  {
    ++v4;
    ++v3;
    if ( v4 >= 2 )
    {
      goto LABEL_7;
    }
  }
  *(_DWORD *)a2 = v11;
LABEL_7:
  if ( v4 == 2 )
  {
    if ( Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL, v2, v7)
      && Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1, v2, v8)
      || IsPPIEdition() )
    {
      v6 = 0;
    }
    *(_DWORD *)a2 = v6;
  }
  return 0LL;
}
