/*
 * XREFs of ?splice@?$list@_KV?$allocator@_K@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@2@AEAV12@0@Z @ 0x1802B37E8
 * Callers:
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x1801394B0 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<unsigned __int64>::splice(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // r10
  __int64 v5; // r11
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  _QWORD *result; // rax

  v4 = (_QWORD *)*a4;
  if ( a1 != a3 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("list too long");
    *(_QWORD *)(a1 + 8) = v5 + 1;
    --*(_QWORD *)(a3 + 8);
    goto LABEL_8;
  }
  if ( a2 != a4 && a2 != v4 )
  {
LABEL_8:
    v6 = (_QWORD *)a4[1];
    *v6 = v4;
    v7 = (_QWORD *)v4[1];
    *v7 = a2;
    result = (_QWORD *)a2[1];
    *result = a4;
    a2[1] = v7;
    v4[1] = v6;
    a4[1] = result;
  }
  return result;
}
