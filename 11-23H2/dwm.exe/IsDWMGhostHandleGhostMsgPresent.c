/*
 * XREFs of IsDWMGhostHandleGhostMsgPresent
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?ProcessLPCCommand@CDwmAppHost@@AEAAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsDWMGhostHandleGhostMsgPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140016880 == 1 )
  {
    return 1;
  }
  if ( dword_140016880 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_14000F1E0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_140016880 = 2 - (Present != 0);
  return result;
}
