/*
 * XREFs of InitOnceExecuteOnce @ 0x180059C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InitOnceExecuteOnce(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  _QWORD Parametera[3]; // [rsp+20h] [rbp-18h] BYREF

  Parametera[0] = InitFn;
  Parametera[1] = Parameter;
  return RtlRunOnceExecuteOnce(InitOnce, InitOnceExecuteOnceCallback, Parametera, Context) >= 0;
}
