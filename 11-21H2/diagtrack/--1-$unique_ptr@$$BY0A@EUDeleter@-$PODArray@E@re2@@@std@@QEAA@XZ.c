/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EUDeleter@?$PODArray@E@re2@@@std@@QEAA@XZ @ 0x180299A5C
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x18029B71C (--1Prog@re2@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>::~unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>(
        char **a1)
{
  if ( a1[1] )
    std::_Deallocate<16,0>(a1[1], *(int *)a1);
}
