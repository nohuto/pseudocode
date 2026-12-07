/*
 * XREFs of Fl6tpTeredoShuntSendPacketsAndDereferenceInterface
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpDestroyInterface
 */

void __fastcall Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(PVOID P, __int64 a2, char a3)
{
  __int64 v5; // r8

  if ( a2 )
  {
    v5 = a2;
    LOBYTE(a2) = a3;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)P + 4) + 160LL))(*((_QWORD *)P + 26), a2, v5);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 14, 0xFFFFFFFF) == 1 )
  {
    FlpDestroyInterface((char *)P);
  }
}
