/*
 * XREFs of ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1803D7688
 * Callers:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803D76E4 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z @ 0x1803D6644 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPER.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
        Windows::Internal::DeviceCapabilitiesW *this,
        float a2,
        enum tagCONDITION_OPERATION a3)
{
  int v3; // edx
  float v4; // xmm0_4
  int v5; // edi
  char v6; // bl
  double sizeInInches; // [rsp+50h] [rbp+18h] BYREF

  v5 = v3;
  v6 = 0;
  if ( GetIntegratedDisplaySize(&sizeInInches) >= 0 )
    return Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(sizeInInches, v4, v5);
  return v6;
}
