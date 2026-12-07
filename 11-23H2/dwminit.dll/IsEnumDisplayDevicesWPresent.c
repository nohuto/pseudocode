/*
 * XREFs of IsEnumDisplayDevicesWPresent
 * Callers:
 *     ?GetPrimaryDisplayDeviceInfo@@YA_NPEAU_DISPLAY_DEVICEW@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsEnumDisplayDevicesWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180016938 == 1 )
  {
    return 1;
  }
  if ( dword_180016938 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180010060, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180016938 = 2 - (Present != 0);
  return result;
}
