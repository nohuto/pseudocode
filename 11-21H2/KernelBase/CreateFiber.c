/*
 * XREFs of CreateFiber @ 0x180091FE0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFiberEx @ 0x180092010 (CreateFiberEx.c)
 */

LPVOID __stdcall CreateFiber(SIZE_T dwStackSize, LPFIBER_START_ROUTINE lpStartAddress, LPVOID lpParameter)
{
  return CreateFiberEx(dwStackSize, 0LL, 0, lpStartAddress, lpParameter);
}
