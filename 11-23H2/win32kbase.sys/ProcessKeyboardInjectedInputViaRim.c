/*
 * XREFs of ProcessKeyboardInjectedInputViaRim
 * Callers:
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ProcessKeyboardInjectedInput
 */

void __fastcall ProcessKeyboardInjectedInputViaRim(__int64 a1, __int64 a2)
{
  if ( (unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(
                       1u,
                       (__int64)gptiCurrent,
                       *(_QWORD *)(a2 + 392),
                       *(_DWORD *)(a2 + 400)) )
  {
    ProcessKeyboardInjectedInput((struct _UNICODE_STRING *)a1, (__int64 *)a2, 0LL);
  }
  else
  {
    InputTraceLogging::Keyboard::DropInput(0LL);
  }
}
