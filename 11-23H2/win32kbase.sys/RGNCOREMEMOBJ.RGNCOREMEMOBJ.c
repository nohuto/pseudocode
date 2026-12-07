/*
 * XREFs of ??0RGNCOREMEMOBJ@@QEAA@K@Z
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?InternalCombine@CRegion@@QEAAJAEBV1@W4CombineMode@1@@Z
 *     RGNCOREOBJ::bMerge__lambda_4f08034d680f118a0a3da8ec85dc396d___
 * Callees:
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 */

RGNCOREMEMOBJ *__fastcall RGNCOREMEMOBJ::RGNCOREMEMOBJ(RGNCOREMEMOBJ *this, unsigned int a2)
{
  _QWORD *Pool2; // rbx
  _DWORD *v5; // rax
  PVOID v7; // [rsp+20h] [rbp-18h] BYREF

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x30uLL, 'ngrG');
  if ( !Pool2 )
  {
    goto LABEL_6;
  }
  v5 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, a2, 'ncsG');
  Pool2[1] = v5;
  if ( !v5 )
  {
    v7 = Pool2;
    RGNCOREOBJ::vDeleteRGNCOREOBJ(&v7);
LABEL_6:
    *(_QWORD *)this = 0LL;
    return this;
  }
  *(_QWORD *)this = Pool2;
  *((_DWORD *)Pool2 + 6) = 16;
  *((_OWORD *)Pool2 + 2) = 0LL;
  *((_DWORD *)Pool2 + 7) = 1;
  *v5 = 0;
  v5[3] = 0;
  v5[1] = 0x80000000;
  v5[2] = 0x7FFFFFFF;
  Pool2[2] = v5 + 4;
  **(_DWORD **)this = a2;
  return this;
}
