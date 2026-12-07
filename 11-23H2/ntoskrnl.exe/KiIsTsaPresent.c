/*
 * XREFs of KiIsTsaPresent
 * Callers:
 *     KiDetectHardwareSpecControlFeatures
 * Callees:
 *     Feature_3804181819__private_IsEnabledDeviceUsage
 *     HviIsAnyHypervisorPresent
 */

__int64 __fastcall KiIsTsaPresent(_BYTE *a1)
{
  int IsEnabledDeviceUsage; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned __int8 v5; // cl

  if ( a1[141] == 1 )
  {
    IsEnabledDeviceUsage = Feature_3804181819__private_IsEnabledDeviceUsage();
    v3 = 0;
    v4 = 0x8C0000000000LL;
    if ( !IsEnabledDeviceUsage )
    {
      v4 = 0xC0000000000LL;
    }
    if ( (v4 & KeFeatureBits2) != v4 )
    {
      if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
      {
        return 1LL;
      }
      if ( (char)a1[64] >= 25 )
      {
        if ( !(unsigned int)Feature_3804181819__private_IsEnabledDeviceUsage() && a1[64] == 26 )
        {
          v5 = a1[67];
          if ( v5 > 0x4Fu )
          {
            LOBYTE(v3) = (unsigned __int8)(v5 - 96) > 0x1Fu;
            return v3;
          }
          return 0LL;
        }
        return 1LL;
      }
    }
  }
  return 0LL;
}
