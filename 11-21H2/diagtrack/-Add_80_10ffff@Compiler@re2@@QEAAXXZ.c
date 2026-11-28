/*
 * XREFs of ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x18028D0B8
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x18028CC34 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x18028CE44 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x18028EE3C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

void __fastcall re2::Compiler::Add_80_10ffff(re2::Compiler *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int8 v8; // r15
  unsigned __int8 v9; // r12
  re2::Compiler *v10; // r13
  int v11; // ebx
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax

  if ( *((_BYTE *)this + 72) )
  {
    v2 = re2::Compiler::UncachedRuneByteSuffix(this, 0xC2u, 0xDFu, 0, 0);
    v3 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v2);
    re2::Compiler::AddSuffix(this, v3);
    v4 = re2::Compiler::UncachedRuneByteSuffix(this, 0xE0u, 0xEFu, 0, 0);
    v5 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v4);
    v6 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v5);
    re2::Compiler::AddSuffix(this, v6);
    v7 = re2::Compiler::UncachedRuneByteSuffix(this, 0xF0u, 0xF4u, 0, 0);
    v8 = 0x80;
    v9 = -65;
    v10 = this;
    v11 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v7);
  }
  else
  {
    v12 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, 0);
    v13 = re2::Compiler::UncachedRuneByteSuffix(this, 0xC2u, 0xDFu, 0, v12);
    re2::Compiler::AddSuffix(this, v13);
    v11 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v12);
    v14 = re2::Compiler::UncachedRuneByteSuffix(this, 0xE0u, 0xEFu, 0, v11);
    re2::Compiler::AddSuffix(this, v14);
    v8 = -16;
    v9 = -12;
    v10 = this;
  }
  v15 = re2::Compiler::UncachedRuneByteSuffix(v10, 0x80u, 0xBFu, 0, v11);
  v16 = re2::Compiler::UncachedRuneByteSuffix(this, v8, v9, 0, v15);
  re2::Compiler::AddSuffix(this, v16);
}
