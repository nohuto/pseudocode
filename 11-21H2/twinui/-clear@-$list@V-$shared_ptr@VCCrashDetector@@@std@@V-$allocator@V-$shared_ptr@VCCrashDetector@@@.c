/*
 * XREFs of ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x180194B98
 * Callers:
 *     _lambda_46aea7b21916af027f147dce8e87138b_::_lambda_invoker_cdecl_ @ 0x18018FA70 (_lambda_46aea7b21916af027f147dce8e87138b_--_lambda_invoker_cdecl_.c)
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801907D0 (--1ComponentUIPlugin@@UEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::clear(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      v4 = (std::_Ref_count_base *)v2[3];
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
