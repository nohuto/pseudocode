/*
 * XREFs of ??1Prog@re2@@QEAA@XZ @ 0x18029B71C
 * Callers:
 *     ??_GProg@re2@@QEAAPEAXI@Z @ 0x180288320 (--_GProg@re2@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x180297E7C (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@EUDeleter@?$PODArray@E@re2@@@std@@QEAA@XZ @ 0x180299A5C (--1-$unique_ptr@$$BY0A@EUDeleter@-$PODArray@E@re2@@@std@@QEAA@XZ.c)
 */

void __fastcall re2::Prog::~Prog(re2::Prog *this)
{
  re2::Prog *v2; // rcx

  re2::Prog::DeleteDFA(this, *((struct re2::DFA **)this + 18));
  re2::Prog::DeleteDFA(v2, *((struct re2::DFA **)this + 17));
  std::unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>::~unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>((char **)this + 14);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)this + 24);
  std::unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>::~unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>((int *)this + 20);
}
