/*
 * XREFs of ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x1802D4864
 * Callers:
 *     ??1Prog@re2@@QEAA@XZ @ 0x1802D7F84 (--1Prog@re2@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1DFA@re2@@QEAA@XZ @ 0x1802D41AC (--1DFA@re2@@QEAA@XZ.c)
 */

void __fastcall re2::Prog::DeleteDFA(re2::Prog *this, struct re2::DFA *a2)
{
  if ( a2 )
  {
    re2::DFA::~DFA(a2, (unsigned int)a2);
    operator delete(a2);
  }
}
