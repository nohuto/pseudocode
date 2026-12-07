/*
 * XREFs of RtlUnwind
 * Callers:
 *     __longjmp_internal
 *     _local_unwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlUnwindEx
 */

void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
  int v8; // edi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rsp
  void *v12; // rsp
  PCONTEXT_EX ContextLength; // [rsp+30h] [rbp+0h] BYREF

  LODWORD(ContextLength) = 0;
  v8 = (_BYTE)KiKernelCetEnabled != 0 ? 0x80 : 0;
  RtlGetExtendedContextLength2(v8 + 1048587, (PULONG)&ContextLength, 0LL);
  v9 = (unsigned int)ContextLength + 15LL;
  if ( v9 <= (unsigned int)ContextLength )
  {
    v9 = 0xFFFFFFFFFFFFFF0LL;
  }
  v10 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = alloca(v10);
  v12 = alloca(v10);
  RtlInitializeExtendedContext2((PCONTEXT)&ContextLength, v8 + 1048587, &ContextLength, 0LL);
  RtlUnwindEx(TargetFrame, TargetIp, ExceptionRecord, ReturnValue, (PCONTEXT)&ContextLength, 0LL);
}
