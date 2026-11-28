/*
 * XREFs of ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C9BEC
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CB500 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C9C50 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CBE3C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

void __fastcall re2::Compiler::AddRuneRange(re2::Compiler *this, int a2, int a3, bool a4)
{
  unsigned __int8 v5; // cl
  int v6; // eax

  if ( *((_DWORD *)this + 17) == 2 )
  {
    if ( a2 <= a3 )
    {
      v5 = -1;
      if ( a2 <= 255 )
      {
        if ( a3 <= 255 )
          v5 = a3;
        v6 = re2::Compiler::UncachedRuneByteSuffix(this, a2, v5, a4, 0);
        re2::Compiler::AddSuffix(this, v6);
      }
    }
  }
  else
  {
    re2::Compiler::AddRuneRangeUTF8(this, a2, a3, a4);
  }
}
