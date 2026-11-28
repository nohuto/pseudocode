/*
 * XREFs of LUAIsShadowAdminEnabled @ 0x180036C38
 * Callers:
 *     LUASetUIAToken2 @ 0x180033BD4 (LUASetUIAToken2.c)
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x180036BFC (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 LUAIsShadowAdminEnabled()
{
  unsigned int v0; // ebx
  _RTL_ELEVATION_FLAGS Flags; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Flags.Flags = 0;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() && RtlQueryElevationFlags(&Flags) >= 0 )
    return (Flags.Flags & 0x18) == 16;
  return v0;
}
