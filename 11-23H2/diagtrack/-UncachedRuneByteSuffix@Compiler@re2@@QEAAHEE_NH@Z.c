/*
 * XREFs of ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CAB9C
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C894C (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C89B0 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1802C8E4C (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802C9318 (-CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1802C91CC (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1802C9234 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x1802CA1E4 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 */

__int64 __fastcall re2::Compiler::UncachedRuneByteSuffix(
        re2::Compiler *this,
        char a2,
        char a3,
        unsigned __int8 a4,
        int a5)
{
  __int64 v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+34h] [rbp-14h]

  re2::Compiler::ByteRange(this, (__int64)&v8, a2, a3, a4);
  v6 = *((_QWORD *)this + 11);
  if ( a5 )
    re2::PatchList::Patch(v6, v9, a5);
  else
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(v6, *(_QWORD *)((char *)this + 180), v9);
  return v8;
}
