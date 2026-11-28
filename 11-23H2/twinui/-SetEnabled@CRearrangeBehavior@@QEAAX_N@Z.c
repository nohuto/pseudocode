/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802B9068
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180110230 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_68daf10d7a1af615ea5edc9af8546cd8___ @ 0x1802B7F34 (CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____--F.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, char a2)
{
  _QWORD *v3; // rcx

  if ( *((_BYTE *)this + 110) != a2 )
  {
    *((_BYTE *)this + 110) = a2;
    v3 = (_QWORD *)((char *)this + 72);
    if ( a2 )
    {
      CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_8b8a01f4b98eb9c577715eb3cc132341___(
        v3,
        (__int64)this);
    }
    else
    {
      CTSimpleFixedArray_IGestureProvider___CSimpleArrayStandardCompareHelper_IGestureProvider_____::ForEach__lambda_68daf10d7a1af615ea5edc9af8546cd8___(
        v3,
        (__int64)this);
      if ( *((_BYTE *)this + 49) )
        (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
    }
  }
}
