/*
 * XREFs of ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x18028E458
 * Callers:
 *     ?Capture@Compiler@re2@@QEAA?AUFrag@2@U32@H@Z @ 0x18028D634 (-Capture@Compiler@re2@@QEAA-AUFrag@2@U32@H@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x18028D724 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x18028ED60 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x18028EE3C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::PatchList::Patch(__int64 a1, unsigned int a2, int a3)
{
  unsigned __int64 v4; // r10
  __int64 result; // rax

  while ( a2 )
  {
    v4 = (unsigned __int64)a2 >> 1;
    if ( (a2 & 1) != 0 )
    {
      a2 = *(_DWORD *)(a1 + 8 * v4 + 4);
      *(_DWORD *)(a1 + 8 * v4 + 4) = a3;
    }
    else
    {
      result = (unsigned int)(2 * a3);
      a2 = *(_DWORD *)(a1 + 8 * v4) >> 4;
      *(_DWORD *)(a1 + 8 * v4) = *(_DWORD *)(a1 + 8 * v4) & 7 | (8 * (result | (*(_DWORD *)(a1 + 8 * v4) >> 3) & 1));
    }
  }
  return result;
}
