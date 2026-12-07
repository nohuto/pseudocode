/*
 * XREFs of NtUserInitializePointerDeviceInjection
 * Callers:
 *     <none>
 * Callees:
 *     NtUserInitializePointerDeviceInjectionEx
 */

_BOOL8 __fastcall NtUserInitializePointerDeviceInjection(int a1, int a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  return NtUserInitializePointerDeviceInjectionEx(a1, a2, a3, a4, 0, a5);
}
