/*
 * XREFs of BaseFiberStart @ 0x180085CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     UnhandledExceptionFilter @ 0x18017A410 (UnhandledExceptionFilter.c)
 */

NTSTATUS BaseFiberStart()
{
  void (__fastcall **FiberData)(_QWORD); // rcx
  NTSTATUS v1; // eax

  FiberData = (void (__fastcall **)(_QWORD))NtCurrentTeb()->NtTib.FiberData;
  FiberData[22](FiberData[23]);
  RtlExitUserThread(0);
  return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v1);
}
