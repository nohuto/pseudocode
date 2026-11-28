/*
 * XREFs of ??_GProg@re2@@QEAAPEAXI@Z @ 0x180288320
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x18028801C (--1RE2@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x18028CAF4 (--1Compiler@re2@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x18029B71C (--1Prog@re2@@QEAA@XZ.c)
 */

re2::Prog *__fastcall re2::Prog::`scalar deleting destructor'(re2::Prog *this)
{
  re2::Prog::~Prog(this);
  operator delete(this);
  return this;
}
