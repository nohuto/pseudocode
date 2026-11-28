/*
 * XREFs of PathIsTemporaryW @ 0x180285490
 * Callers:
 *     PathIsTemporaryA @ 0x180285430 (PathIsTemporaryA.c)
 * Callees:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1802846CC (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 */

__int64 __fastcall PathIsTemporaryW(unsigned __int16 *a1)
{
  DWORD FileAttributesW; // eax
  bool v3; // cf
  __int64 result; // rax

  FileAttributesW = GetFileAttributesW(a1);
  if ( FileAttributesW == -1 )
  {
    LOBYTE(result) = 0;
  }
  else
  {
    v3 = (FileAttributesW & 0x100) != 0;
    result = 1LL;
    if ( v3 )
      return result;
  }
  return PathIsInsideTemporaryFolder(result, a1);
}
