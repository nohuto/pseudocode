/*
 * XREFs of EngGetFilePath
 * Callers:
 *     ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

BOOL __stdcall EngGetFilePath(HANDLE h, WCHAR (*pDest)[261])
{
  char *v2; // r8
  BOOL v4; // r11d

  v2 = (char *)*((_QWORD *)h + 10);
  if ( !v2 )
  {
    return 0;
  }
  LOBYTE(v4) = (int)StringCchCopyW((char *)pDest, 261LL, v2) >= 0;
  return v4;
}
