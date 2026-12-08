/*
 * XREFs of KeCopyExceptionRecord
 * Callers:
 *     DbgkForwardException
 *     DbgkpSendErrorMessage
 *     KiDispatchException
 *     KiInitializeUserApc
 * Callees:
 *     memmove
 *     memset
 */

void *__fastcall KeCopyExceptionRecord(_OWORD *a1, PEXCEPTION_RECORD a2)
{
  memset(a1, 0, 0x98uLL);
  *a1 = *(_OWORD *)&a2->ExceptionCode;
  *((_QWORD *)a1 + 2) = a2->ExceptionAddress;
  *((_DWORD *)a1 + 6) = a2->NumberParameters;
  return memmove(a1 + 2, a2->ExceptionInformation, 8LL * a2->NumberParameters);
}
