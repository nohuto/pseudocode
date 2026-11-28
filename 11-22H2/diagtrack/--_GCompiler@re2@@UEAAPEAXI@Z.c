/*
 * XREFs of ??_GCompiler@re2@@UEAAPEAXI@Z @ 0x1802C9BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1802C9B04 (--1Compiler@re2@@UEAA@XZ.c)
 */

re2::Compiler *__fastcall re2::Compiler::`scalar deleting destructor'(re2::Compiler *this, char a2)
{
  re2::Compiler::~Compiler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
