/*
 * XREFs of PathIsTemporaryW
 * Callers:
 *     PathIsTemporaryA
 * Callees:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z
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
    {
      return result;
    }
  }
  return PathIsInsideTemporaryFolder(result, a1);
}
