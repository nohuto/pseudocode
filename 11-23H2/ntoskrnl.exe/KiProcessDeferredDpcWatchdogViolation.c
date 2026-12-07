/*
 * XREFs of KiProcessDeferredDpcWatchdogViolation
 * Callers:
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     VslKernelShadowStackAssist
 */

void (__fastcall __noreturn *__fastcall KiProcessDeferredDpcWatchdogViolation(__int64 a1))()
{
  void (__fastcall __noreturn *result)(); // rax

  KiDeferredDpcWatchdogActivePrcb = 1LL;
  KiInjectedMachineFrame = 0LL;
  xmmword_140C414F0 = 0LL;
  xmmword_140C41500 = 0LL;
  LOWORD(xmmword_140C41500) = *(_WORD *)(a1 + 392);
  *((_QWORD *)&xmmword_140C414F0 + 1) = *(_QWORD *)(a1 + 384);
  LODWORD(xmmword_140C414F0) = *(_DWORD *)(a1 + 376);
  WORD4(KiInjectedMachineFrame) = *(_WORD *)(a1 + 368);
  *(_QWORD *)&KiInjectedMachineFrame = *(_QWORD *)(a1 + 360);
  *((_QWORD *)&xmmword_140C41500 + 1) = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = &KiInjectedMachineFrame;
  result = KiDeferredDpcWatchdogViolation;
  *(_QWORD *)(a1 + 360) = KiDeferredDpcWatchdogViolation;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    return (void (__fastcall __noreturn *)())VslKernelShadowStackAssist(
                                               3,
                                               *(_QWORD *)(a1 + 216),
                                               0LL,
                                               0LL,
                                               (ULONG_PTR)KiDeferredDpcWatchdogViolation,
                                               4);
  }
  return result;
}
