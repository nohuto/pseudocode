/*
 * XREFs of ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x180297E7C
 * Callers:
 *     ??1Prog@re2@@QEAA@XZ @ 0x18029B71C (--1Prog@re2@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1DFA@re2@@QEAA@XZ @ 0x1802977A0 (--1DFA@re2@@QEAA@XZ.c)
 */

void __fastcall re2::Prog::DeleteDFA(re2::Prog *this, struct re2::DFA *a2)
{
  if ( a2 )
  {
    re2::DFA::~DFA(a2, (unsigned int)a2);
    operator delete(a2);
  }
}
