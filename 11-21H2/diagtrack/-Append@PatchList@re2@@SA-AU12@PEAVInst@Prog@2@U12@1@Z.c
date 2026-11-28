/*
 * XREFs of ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x18028D43C
 * Callers:
 *     ?Alt@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x18028D364 (-Alt@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x18028EB60 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x18028EE3C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall re2::PatchList::Append(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v4; // r10

  if ( !(_DWORD)a2 )
    return a3;
  result = a2;
  if ( (_DWORD)a3 )
  {
    v4 = a2 >> 33;
    if ( (a2 & 0x100000000LL) != 0 )
      *(_DWORD *)(a1 + 8 * v4 + 4) = a3;
    else
      *(_DWORD *)(a1 + 8 * v4) = *(_DWORD *)(a1 + 8 * v4) & 7 | (8 * ((2 * a3) | (*(_DWORD *)(a1 + 8 * v4) >> 3) & 1));
    return __PAIR64__(HIDWORD(a3), a2);
  }
  return result;
}
