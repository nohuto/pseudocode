/*
 * XREFs of LdrpGenericExceptionFilter
 * Callers:
 *     LdrLockLoaderLock
 *     LdrpAllocateTls
 *     LdrpAllocateTlsEntry
 *     LdrpHandleTlsData
 *     LdrpProtectAndRelocateImage
 *     LdrpProtectedCopyMemory
 *     LdrpSnapModule
 *     LdrpTouchThreadStack
 *     LdrUnlockLoaderLock
 *     LdrVerifyImageMatchesChecksumEx
 * Callees:
 *     DbgPrint
 *     DbgPrompt
 *     LdrpLogFatalLdrEtwEvent
 *     LdrpLogInternal
 *     NtTerminateThread
 *     ZwTerminateProcess
 */

__int64 __fastcall LdrpGenericExceptionFilter(const void **a1, const char *a2)
{
  NTSTATUS v3; // edi
  bool v4; // zf
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  CHAR Response; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_DWORD *)*a1;
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrutil.c",
    563LL,
    "LdrpGenericExceptionFilter",
    0,
    "Function %s raised exception 0x%08lx\n\tException record: .exr %p\n\tContext record: .cxr %p\n",
    a2,
    v3,
    *a1,
    a1[1]);
  if ( (LdrpDebugFlags & 0x30) == 0x20 )
  {
    while ( 1 )
    {
      DbgPrint("\n***Exception thrown within loader***\n");
      DbgPrompt("Break repeatedly, break Once, Ignore, terminate Process or terminate Thread (boipt)? ", &Response, 2u);
      if ( Response > 98 )
      {
        v5 = Response - 105;
        v4 = Response == 105;
      }
      else
      {
        if ( Response == 98 || Response == 66 )
        {
          goto LABEL_13;
        }
        v5 = Response - 73;
        v4 = Response == 73;
      }
      if ( v4 )
      {
        return 1LL;
      }
      v6 = v5 - 6;
      if ( !v6 )
      {
LABEL_13:
        DbgPrint("Execute '.cxr %p' to dump context\n", a1[1]);
        __debugbreak();
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 4 )
        {
          LdrpLogFatalLdrEtwEvent(&NtCurrentPeb()->ProcessParameters->ImagePathName.Length, &LoaderFatalErrorThread);
          NtTerminateThread((HANDLE)0xFFFFFFFFFFFFFFFELL, v3);
        }
      }
      else
      {
        LdrpLogFatalLdrEtwEvent(&NtCurrentPeb()->ProcessParameters->ImagePathName.Length, &LoaderFatalErrorProc);
        ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3);
      }
    }
  }
  return 1LL;
}
