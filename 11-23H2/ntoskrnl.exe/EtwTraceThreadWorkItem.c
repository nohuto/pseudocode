/*
 * XREFs of EtwTraceThreadWorkItem
 * Callers:
 *     ExpWorkerThread
 *     IopProcessWorkItem
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExIsSafeWorkItem
 */

void __fastcall EtwTraceThreadWorkItem(__int64 (__fastcall *a1)(), __int16 a2)
{
  __int64 (__fastcall *v3)(); // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall **v4)(); // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v3 = a1;
  if ( a1 != IopProcessWorkItem && !ExIsSafeWorkItem(a1) )
  {
    v6 = 0;
    v4 = &v3;
    v5 = 8;
    EtwTraceKernelEvent((__int64)&v4, 1u, 0x48000000u, a2, 290461954);
  }
}
