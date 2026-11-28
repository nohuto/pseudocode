/*
 * XREFs of OutputDebugStringA @ 0x180060170
 * Callers:
 *     OutputDebugStringW @ 0x180060070 (OutputDebugStringW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     ReleaseMutex @ 0x18003BEC0 (ReleaseMutex.c)
 *     OpenEventA @ 0x180043C20 (OpenEventA.c)
 *     OpenFileMappingW @ 0x180044210 (OpenFileMappingW.c)
 *     RaiseException @ 0x1800604F0 (RaiseException.c)
 *     sub_180060588 @ 0x180060588 (sub_180060588.c)
 *     SetEvent @ 0x180062910 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x180063910 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18007AA70 (UnmapViewOfFile2.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B1F80 (__report_rangecheckfailure.c)
 *     DbgPrint @ 0x1800B2240 (DbgPrint.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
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
