/*
 * XREFs of IsRemoteConnection
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall IsRemoteConnection(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028E2C0;
  if ( qword_1C028E2C0 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028E2C0(a1);
  }
  return result;
}
