/*
 * XREFs of ?GrowStack@BitState@re2@@AEAAXXZ @ 0x1802D5A14
 * Callers:
 *     ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1802D5A98 (-Push@BitState@re2@@AEAAXHPEBD@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802D06D0 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 *     ??0?$PODArray@UJob@re2@@@re2@@QEAA@H@Z @ 0x1802D59A8 (--0-$PODArray@UJob@re2@@@re2@@QEAA@H@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall re2::BitState::GrowStack(re2::BitState *this)
{
  int *v1; // rdi
  __int64 v3; // r8
  const void *v4; // rdx
  void *v5; // rbx
  char *v6; // rcx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+28h] [rbp-10h]

  v1 = (int *)((char *)this + 96);
  re2::PODArray<re2::Job>::PODArray<re2::Job>((__int64)&v7, 2 * *((_DWORD *)this + 24));
  v3 = *((int *)this + 28);
  v4 = (const void *)*((_QWORD *)this + 13);
  v5 = v8;
  memmove_0(v8, v4, 16 * v3);
  if ( v1 != &v7 )
  {
    v6 = (char *)*((_QWORD *)v1 + 1);
    v8 = 0LL;
    *((_QWORD *)v1 + 1) = v5;
    if ( v6 )
      std::_Deallocate<16,0>(v6, 16LL * *v1);
    *v1 = v7;
  }
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(&v7);
}
