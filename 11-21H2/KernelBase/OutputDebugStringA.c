/*
 * XREFs of OutputDebugStringA @ 0x180052050
 * Callers:
 *     OutputDebugStringW @ 0x18003E850 (OutputDebugStringW.c)
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     ReleaseMutex @ 0x1800523D0 (ReleaseMutex.c)
 *     OpenFileMappingW @ 0x180052950 (OpenFileMappingW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     RaiseException @ 0x180052DA0 (RaiseException.c)
 *     CreateDBWinMutex @ 0x18005F2C4 (CreateDBWinMutex.c)
 *     SetEvent @ 0x180062500 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x1800673F0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18006A260 (UnmapViewOfFile2.c)
 *     OpenEventA @ 0x18008B270 (OpenEventA.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B70F0 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x1800B73B0 (DbgPrint_0.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[3]; // [rsp+88h] [rbp-250h] BYREF

  v1 = pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  v2 = -1LL;
  do
    ++v2;
  while ( v1[v2] );
  Arguments[0] = v2 + 1;
  Arguments[1] = (ULONG_PTR)v1;
  RaiseException(0x40010006u, 0, 2u, Arguments);
}
