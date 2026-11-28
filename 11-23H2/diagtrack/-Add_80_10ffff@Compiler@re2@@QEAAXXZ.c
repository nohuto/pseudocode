/*
 * XREFs of ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1802C8E4C
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C89B0 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1802C8BCC (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CAB9C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

void __fastcall re2::Compiler::Add_80_10ffff(re2::Compiler *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // ebx
  unsigned __int8 v9; // r13
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned __int8 v15; // [rsp+60h] [rbp+8h]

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
    v8 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v7);
    v15 = -65;
    v9 = 0x80;
  }
  else
  {
    v10 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, 0);
    v11 = re2::Compiler::UncachedRuneByteSuffix(this, 0xC2u, 0xDFu, 0, v10);
    re2::Compiler::AddSuffix(this, v11);
    v8 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v10);
    v12 = re2::Compiler::UncachedRuneByteSuffix(this, 0xE0u, 0xEFu, 0, v8);
    re2::Compiler::AddSuffix(this, v12);
    v9 = -16;
    v15 = -12;
  }
  v13 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v8);
  v14 = re2::Compiler::UncachedRuneByteSuffix(this, v9, v15, 0, v13);
  re2::Compiler::AddSuffix(this, v14);
}
