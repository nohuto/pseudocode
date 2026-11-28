/*
 * XREFs of ??_GProg@re2@@QEAAPEAXI@Z @ 0x1802C3B80
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x1802C3878 (--1RE2@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1802C8864 (--1Compiler@re2@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x1802D6CE4 (--1Prog@re2@@QEAA@XZ.c)
 */

re2::Prog *__fastcall re2::Prog::`scalar deleting destructor'(re2::Prog *this)
{
  re2::Prog::~Prog(this);
  operator delete(this);
  return this;
}
