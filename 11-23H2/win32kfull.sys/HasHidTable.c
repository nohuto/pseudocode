/*
 * XREFs of HasHidTable
 * Callers:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?TestRawInputModeCaptureMouse@@YA_NPEAUtagTHREADINFO@@@Z
 *     EditionHandleAltTab
 *     EditionHandleAndPostKeyEvent
 *     EditionKeyEventLLHook
 *     EditionRawInputRequestedForKeyboard
 *     EditionUpdateRawMouseMode
 *     HasRawInputForegroundTarget
 *     RegisterModernAppThreadForRawKeyboard
 *     SetWakeBit
 *     UnregisterModernAppThreadForRawKeyboard
 *     UpdateRawMouseMode
 * Callees:
 *     <none>
 */

__int64 __fastcall HasHidTable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 432);
    if ( v2 )
    {
      if ( *(_QWORD *)(v2 + 856) )
      {
        return 1LL;
      }
    }
  }
  return result;
}
