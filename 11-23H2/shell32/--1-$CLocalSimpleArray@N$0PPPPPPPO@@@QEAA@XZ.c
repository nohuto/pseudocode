/*
 * XREFs of ??1?$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ @ 0x1803F40F8
 * Callers:
 *     _CFilterSmoother::CFilterSmoother_::_1_::dtor$0 @ 0x18058FBD7 (_CFilterSmoother--CFilterSmoother_--_1_--dtor$0.c)
 *     _CFilterSmoother::CFilterSmoother_::_1_::dtor$1 @ 0x18058FBE7 (_CFilterSmoother--CFilterSmoother_--_1_--dtor$1.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006D1F8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_BOOL8 __fastcall CLocalSimpleArray<double,4294967294>::~CLocalSimpleArray<double,4294967294>(__int64 a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
