/*
 * XREFs of IsRegisterHotKeyPresent
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?OnClose@CDwmAppHost@@AEAAXXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsRegisterHotKeyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140016840 == 1 )
  {
    return 1;
  }
  if ( dword_140016840 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_14000F150, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_140016840 = 2 - (Present != 0);
  return result;
}
