/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@_J1$$QEAU12@U?$less@X@0@@Z @ 0x1800CFB50
 * Callers:
 *     ??$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1800CF768 (--$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 *     ??$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1800CFEA8 (--$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x1800D1EB0 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<tip2::AggregateReport *,tip2::AggregateReport,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rdi
  __int64 v6; // r11
  __int64 i; // rbx
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 result; // rax

  v4 = a2;
  v5 = (a3 - 1) >> 1;
  v6 = a1;
  for ( i = a2; i < v5; *(_QWORD *)(v6 + 8 * v10 + 16) = *(_QWORD *)(v6 + 24 * i + 16) )
  {
    i = 2 * i + 2;
    if ( (unsigned __int8)tip2::operator<(v6 + 24 * i, v6 + 24 * i - 24, a3) )
      --i;
    v10 = 3 * v9;
    v4 = i;
    *(_OWORD *)(v6 + 8 * v10) = *(_OWORD *)(v6 + 24 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v11 = 3 * v4;
    v4 = a3 - 1;
    *(_OWORD *)(v6 + 8 * v11) = *(_OWORD *)(v6 + 24 * a3 - 24);
    *(_QWORD *)(v6 + 8 * v11 + 16) = *(_QWORD *)(v6 + 24 * a3 - 8);
  }
  if ( a2 < v4 )
  {
    do
    {
      if ( !(unsigned __int8)tip2::operator<(v6 + 24 * ((v4 - 1) >> 1), a4, (v4 - 1) >> 1) )
        break;
      v14 = 3 * v4;
      v4 = v13;
      *(_OWORD *)(v6 + 8 * v14) = *(_OWORD *)v12;
      *(_QWORD *)(v6 + 8 * v14 + 16) = *(_QWORD *)(v12 + 16);
    }
    while ( a2 < v13 );
  }
  result = 3 * v4;
  *(_OWORD *)(v6 + 8 * result) = *(_OWORD *)a4;
  *(_QWORD *)(v6 + 8 * result + 16) = *(_QWORD *)(a4 + 16);
  return result;
}
