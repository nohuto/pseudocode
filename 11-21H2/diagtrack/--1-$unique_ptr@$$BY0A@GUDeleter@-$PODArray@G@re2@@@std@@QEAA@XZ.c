/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GUDeleter@?$PODArray@G@re2@@@std@@QEAA@XZ @ 0x18029B610
 * Callers:
 *     ??1Prog@re2@@QEAA@XZ @ 0x18029B71C (--1Prog@re2@@QEAA@XZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>::~unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>(
        int *a1)
{
  if ( *((_QWORD *)a1 + 1) )
    std::_Deallocate<16,0>(*((char **)a1 + 1), 2LL * *a1);
}
