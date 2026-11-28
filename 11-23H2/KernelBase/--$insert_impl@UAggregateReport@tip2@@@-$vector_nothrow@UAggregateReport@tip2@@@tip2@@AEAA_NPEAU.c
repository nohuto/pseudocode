/*
 * XREFs of ??$insert_impl@UAggregateReport@tip2@@@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAUAggregateReport@1@$$QEAU21@@Z @ 0x1800D0280
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800DC40C (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x1800DE330 (-ensure@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ.c)
 */

char __fastcall tip2::vector_nothrow<tip2::AggregateReport>::insert_impl<tip2::AggregateReport>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v5; // rdi
  char result; // al
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // xmm0_8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // xmm0_8

  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - *a1) >> 3);
  result = tip2::vector_nothrow<tip2::AggregateReport>::ensure();
  if ( result )
  {
    v7 = a1[2];
    v8 = *a1;
    if ( v5 == v7 )
    {
      *(_OWORD *)(v8 + 24 * v7) = *(_OWORD *)a3;
      *(_QWORD *)(v8 + 24 * v7 + 16) = *(_QWORD *)(a3 + 16);
    }
    else
    {
      *(_OWORD *)(v8 + 24 * v7) = *(_OWORD *)(v8 + 24 * v7 - 24);
      *(_QWORD *)(v8 + 24 * v7 + 16) = *(_QWORD *)(v8 + 24 * v7 - 8);
      v9 = a1[2] - 1;
      if ( v9 > v5 )
      {
        v10 = 24 * v9;
        v11 = v9 - v5;
        do
        {
          v12 = *a1;
          v13 = *(_QWORD *)(v10 + *a1 - 8);
          *(_OWORD *)(v10 + v12) = *(_OWORD *)(v10 + *a1 - 24);
          *(_QWORD *)(v10 + v12 + 16) = v13;
          v10 -= 24LL;
          --v11;
        }
        while ( v11 );
      }
      v14 = *a1;
      v15 = 3 * v5;
      v16 = *(_QWORD *)(a3 + 16);
      *(_OWORD *)(v14 + 8 * v15) = *(_OWORD *)a3;
      *(_QWORD *)(v14 + 8 * v15 + 16) = v16;
    }
    ++a1[2];
    return 1;
  }
  return result;
}
