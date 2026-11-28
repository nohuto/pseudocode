/*
 * XREFs of IsDebuggerPresent @ 0x180016910
 * Callers:
 *     sub_180015EC0 @ 0x180015EC0 (sub_180015EC0.c)
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 *     sub_180137018 @ 0x180137018 (sub_180137018.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsDebuggerPresent()
{
  return NtCurrentPeb()->BeingDebugged;
}
