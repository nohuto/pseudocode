/*
 * XREFs of PathIsInsideTemporaryFolderLongName @ 0x180284F38
 * Callers:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1802846CC (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolderLongName(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_18075B5E0[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_18075B5D8);
    if ( !word_18075B5E0[0] )
      StringCchCopyW((char *)word_18075B5E0, 260LL, (char *)Buffer);
    ReleaseSRWLockExclusive(&stru_18075B5D8);
  }
  if ( (PathComparePaths(word_18075B5E0, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x20, lpString1) & 0xA) != 0
    || (PathComparePaths((WCHAR *)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
