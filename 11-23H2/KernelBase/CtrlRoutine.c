/*
 * XREFs of CtrlRoutine @ 0x18016C0F0
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadPriority @ 0x180062CD0 (SetThreadPriority.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall CtrlRoutine(int a1)
{
  int v2; // esi
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v5; // eax
  unsigned int (__fastcall *v6)(_QWORD); // rax
  unsigned int v8; // [rsp+20h] [rbp-C8h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-B8h] BYREF

  SetThreadPriority((HANDLE)0xFFFFFFFFFFFFFFFELL, 2);
  v2 = a1;
  v3 = a1 & 0x7FFFFFFF;
  if ( v3 < 2 )
  {
    if ( !NtCurrentPeb()->BeingDebugged )
      goto LABEL_12;
    ExceptionRecord.ExceptionCode = v3 != 0 ? 1073807368 : 1073807365;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionAddress = DefaultHandler;
    ExceptionRecord.NumberParameters = 0;
    RtlRaiseException(&ExceptionRecord);
  }
  else
  {
    if ( v3 == 2 )
      goto LABEL_12;
    if ( v3 != 3 )
    {
      if ( v3 == 4 )
        RtlExitUserProcess(-1073741510);
      if ( v3 - 5 >= 2 && v3 >= 7 )
        return -1073741823;
LABEL_12:
      RtlEnterCriticalSection(&ConsoleStateLock);
      v8 = 0;
      if ( v3 || (NtCurrentPeb()->ProcessParameters->ConsoleFlags & 1) == 0 )
      {
        LODWORD(v4) = HandlerListLength;
        while ( (_DWORD)v4 )
        {
          v5 = v4 - 1;
          v4 = (unsigned int)(v4 - 1);
          if ( !v5 && v2 < 0 && v3 - 5 <= 1 )
            break;
          v6 = (unsigned int (__fastcall *)(_QWORD))RtlDecodePointer(*((PVOID *)HandlerList + v4));
          if ( v6(v3) )
          {
            if ( v3 == 2 || v3 == 3 || v3 - 5 <= 1 )
              v8 = v3;
            break;
          }
        }
      }
      RtlLeaveCriticalSection(&ConsoleStateLock);
      return v8;
    }
    if ( LastConsoleEventActive )
      goto LABEL_12;
  }
  RtlExitUserThread(0);
  return RtlLeaveCriticalSection(&ConsoleStateLock);
}
