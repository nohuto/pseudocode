/*
 * XREFs of GetVersion @ 0x180082370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __stdcall GetVersion()
{
  __int64 (*v0)(void); // rax
  DWORD v1; // ebx

  v0 = (__int64 (*)(void))qword_18033A6E8;
  v1 = 0;
  if ( qword_18033A6E8 )
    return v0();
  v0 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE");
  qword_18033A6E8 = (__int64)v0;
  if ( v0 )
    return v0();
  return v1;
}
