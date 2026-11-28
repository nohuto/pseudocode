/*
 * XREFs of ??0?$SparseArray@H@re2@@QEAA@AEBV01@@Z @ 0x18029B574
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x180287CAC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x180287CE8 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??$copy_n@PEAHHPEAH@std@@YAPEAHPEAHH0@Z @ 0x180293554 (--$copy_n@PEAHHPEAH@std@@YAPEAHPEAHH0@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::SparseArray<int>::SparseArray<int>(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  const void *v8; // rdx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = a1 + 8;
  if ( *(_QWORD *)(a2 + 32) )
    v5 = *(_DWORD *)(a2 + 24);
  else
    v5 = 0;
  re2::PODArray<int>::PODArray<int>(v4, v5);
  if ( *(_QWORD *)(a2 + 32) )
    v6 = *(_DWORD *)(a2 + 24);
  else
    v6 = 0;
  re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>(a1 + 24, v6);
  if ( *(_QWORD *)(a2 + 32) )
    v7 = *(_DWORD *)(a2 + 24);
  else
    v7 = 0;
  std::copy_n<int *,int,int *>(*(void **)(a2 + 16), v7, *(char **)(a1 + 16));
  v8 = *(const void **)(a2 + 32);
  if ( v8 && *(int *)(a2 + 24) > 0 )
    memmove_0(*(void **)(a1 + 32), v8, 8LL * *(int *)(a2 + 24));
  return a1;
}
