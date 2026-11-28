/*
 * XREFs of CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_8b8a01f4b98eb9c577715eb3cc132341___ @ 0x1802B7F9C
 * Callers:
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802B9068 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_8b8a01f4b98eb9c577715eb3cc132341___(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 result; // rax

  v2 = 0LL;
  if ( a1[1] )
  {
    v4 = (a2 + 16) & -(__int64)(a2 != 0);
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 8 * v2) + 24LL))(
                 *(_QWORD *)(*a1 + 8 * v2),
                 v4);
      ++v2;
    }
    while ( v2 < a1[1] );
  }
  return result;
}
