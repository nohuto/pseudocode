/*
 * XREFs of ??_GProg@re2@@QEAAPEAXI@Z @ 0x1802C4E20
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x1802C4B18 (--1RE2@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1802C9B04 (--1Compiler@re2@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x1802D7F84 (--1Prog@re2@@QEAA@XZ.c)
 */

re2::Prog *__fastcall re2::Prog::`scalar deleting destructor'(re2::Prog *this)
{
  re2::Prog::~Prog(this);
  operator delete(this);
  return this;
}
