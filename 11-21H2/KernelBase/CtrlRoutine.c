/*
 * XREFs of CtrlRoutine @ 0x18013D680
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadPriority @ 0x180067570 (SetThreadPriority.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CtrlRoutine(int a1)
{
  unsigned int v1; // edi
  int v3; // esi
  unsigned int v4; // ebx
  unsigned int (__fastcall *v5)(_QWORD); // rax
  unsigned int v7; // [rsp+20h] [rbp-C8h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-B8h] BYREF

  SetThreadPriority((HANDLE)0xFFFFFFFFFFFFFFFELL, 2);
  v3 = a1;
  v4 = a1 & 0x7FFFFFFF;
  v7 = v4;
  if ( v4 <= 1 )
  {
    if ( !NtCurrentPeb()->BeingDebugged )
      goto LABEL_9;
    v4 = -v4;
    ExceptionRecord.ExceptionCode = v4 != 0 ? 1073807368 : 1073807365;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionAddress = DefaultHandler;
    ExceptionRecord.NumberParameters = 0;
    RtlRaiseException(&ExceptionRecord);
LABEL_23:
    RtlExitUserThread(0);
    goto LABEL_12;
  }
  switch ( v4 )
  {
    case 2u:
      goto LABEL_9;
    case 3u:
      if ( LastConsoleEventActive )
        goto LABEL_9;
      goto LABEL_23;
    case 4u:
      RtlExitUserProcess(-1073741510);
  }
  if ( v4 > 6 )
    return (unsigned int)-1073741823;
LABEL_9:
  RtlEnterCriticalSection(&ConsoleStateLock);
  v7 = 0;
  if ( v4 || (NtCurrentPeb()->ProcessParameters->ConsoleFlags & 1) == 0 )
  {
    v1 = HandlerListLength;
LABEL_12:
    while ( v1 )
    {
      if ( !--v1 && v3 < 0 && v4 - 5 <= 1 )
        break;
      v5 = (unsigned int (__fastcall *)(_QWORD))RtlDecodePointer(*((PVOID *)HandlerList + v1));
      if ( v5(v4) )
      {
        if ( v4 >= 2 && (v4 <= 3 || v4 - 5 <= 1) )
          v7 = v4;
        break;
      }
    }
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v7;
}
