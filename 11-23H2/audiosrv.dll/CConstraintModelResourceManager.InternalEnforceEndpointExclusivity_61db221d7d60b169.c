/*
 * XREFs of ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJPEBG0KKW4AUDIO_DIRECTION@@H@Z
 * Callers:
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAVCEndpointCharacteristics@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?EnforceEndpointExclusivity@CConstraintModelResourceManager@@UEAAJPEBG0KKW4AUDIO_DIRECTION@@@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAVCEndpointCharacteristics@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 * Callees:
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJPEBG0KKW4AUDIO_DIRECTION@@HK@Z
 *     WPP_SF_SSddSS
 */

__int64 __fastcall CConstraintModelResourceManager::InternalEnforceEndpointExclusivity(
        __int64 a1,
        char *a2,
        wchar_t *a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7)
{
  const wchar_t *v11; // rdx
  const wchar_t *v12; // r9
  const wchar_t *v13; // rax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v11 = L"Check";
    v12 = (const wchar_t *)a2;
    if ( !a7 )
    {
      v11 = L"Acquire";
    }
    v13 = L"Render";
    if ( a6 )
    {
      v13 = L"Capture";
    }
    if ( !a2 )
    {
      v12 = L"n/a";
    }
    WPP_SF_SSddSS(WPP_GLOBAL_Control->Logger, (__int64)v11, (__int64)L"n/a", v12, a3, a4, a5, v13, v11);
  }
  return CConstraintModelResourceManager::InternalEnforceEndpointExclusivity(
           (_RTL_CRITICAL_SECTION *)a1,
           a2,
           (char *)a3,
           a4,
           a5,
           a6,
           a7,
           0);
}
