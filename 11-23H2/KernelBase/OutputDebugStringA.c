/*
 * XREFs of OutputDebugStringA @ 0x180060060
 * Callers:
 *     OutputDebugStringW @ 0x18005FF60 (OutputDebugStringW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     ReleaseMutex @ 0x18003BEC0 (ReleaseMutex.c)
 *     OpenEventA @ 0x180043B10 (OpenEventA.c)
 *     OpenFileMappingW @ 0x180044100 (OpenFileMappingW.c)
 *     RaiseException @ 0x1800603E0 (RaiseException.c)
 *     CreateDBWinMutex @ 0x180060478 (CreateDBWinMutex.c)
 *     SetEvent @ 0x180062800 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x180063800 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18007A960 (UnmapViewOfFile2.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B1E70 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x1800B2130 (DbgPrint_0.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[3]; // [rsp+88h] [rbp-250h] BYREF

  v1 = byte_180293D62;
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
