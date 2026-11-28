/*
 * XREFs of ??0CEnumPropStg@@QEAA@PEBV0@@Z @ 0x1804B2994
 * Callers:
 *     ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1804B2D30 (-Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

CEnumPropStg *__fastcall CEnumPropStg::CEnumPropStg(CEnumPropStg *this, const struct CEnumPropStg *a2)
{
  void **v2; // r14
  unsigned int v3; // ebx
  unsigned __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r8

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumPropStg::`vftable';
  v2 = (void **)((char *)this + 40);
  v3 = 0;
  *(_OWORD *)((char *)this + 12) = *(_OWORD *)((char *)a2 + 12);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
  v6 = *((unsigned int *)a2 + 8);
  *v2 = 0LL;
  if ( is_mul_ok(v6, 4uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v6, 64, 4 * v6, v2) >= 0 )
  {
    v7 = *((_DWORD *)a2 + 8);
    *((_DWORD *)this + 8) = v7;
    if ( v7 )
    {
      do
      {
        v8 = v3++;
        *((_DWORD *)*v2 + v8) = *(_DWORD *)(*((_QWORD *)a2 + 5) + 4 * v8);
      }
      while ( v3 < *((_DWORD *)this + 8) );
    }
  }
  return this;
}
