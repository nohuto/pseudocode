/*
 * XREFs of ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 * Callers:
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     NtUserPostKeyboardInputMessage
 *     xxxKeyEventEx
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall CKeyboardProcessor::HandleLeftRightVKs(unsigned __int8 a1)
{
  if ( (unsigned __int8)(a1 + 96) <= 5u )
  {
    return (a1 - 160) / 2 + 16;
  }
  else
  {
    return a1;
  }
}
