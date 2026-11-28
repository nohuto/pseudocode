/*
 * XREFs of ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800854CC
 * Callers:
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800334BC (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800854CC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800854CC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x18013EE88 (--$_Partition_by_median_guess_unchecked@PEAIU-$less@X@std@@@std@@YA-AU-$pair@PEAIPEAI@0@PEAI0U-$.c)
 *     ??$_Pop_heap_hole_by_index@PEAIIU?$less@X@std@@@std@@YAXPEAI_J1$$QEAIU?$less@X@0@@Z @ 0x18013F2C8 (--$_Pop_heap_hole_by_index@PEAIIU-$less@X@std@@@std@@YAXPEAI_J1$$QEAIU-$less@X@0@@Z.c)
 */

__int64 __fastcall std::_Sort_unchecked<unsigned int *,std::less<void>>(char *a1, char *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  signed __int64 v5; // rax
  char *v7; // rsi
  char *i; // rdi
  __int64 result; // rax
  char *j; // rbx
  unsigned int v11; // ebp
  _DWORD *v12; // rcx
  char *v13; // r14
  __int64 v14; // r9
  __int64 k; // r14
  char *v16; // rsi
  int v17; // [rsp+20h] [rbp-38h]
  char *v18; // [rsp+30h] [rbp-28h] BYREF
  char *v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  v5 = a2 - a1;
  v7 = a2;
  for ( i = a1; ; v5 = v7 - i )
  {
    result = v5 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( result <= 128 )
    {
      if ( i != v7 )
      {
        for ( j = i + 4; j != v7; j += 4 )
        {
          v11 = *(_DWORD *)j;
          v12 = j;
          if ( *(_DWORD *)j < *(_DWORD *)i )
          {
            result = (__int64)memmove_0(i + 4, i, j - i);
            *(_DWORD *)i = v11;
          }
          else
          {
            for ( result = (__int64)j; ; v12 = (_DWORD *)result )
            {
              result -= 4LL;
              if ( v11 >= *(_DWORD *)result )
                break;
              *v12 = *(_DWORD *)result;
            }
            *v12 = v11;
          }
        }
      }
      return result;
    }
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(&v18, i, v7, a4);
    v13 = v19;
    LOBYTE(v14) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)((v18 - i) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)((v7 - v19) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(v19, v7, a3, v14);
      v7 = v18;
    }
    else
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(i, v18, a3, v14);
      i = v13;
    }
  }
  for ( k = (v7 - i) >> 3;
        k > 0;
        result = std::_Pop_heap_hole_by_index<unsigned int *,unsigned int,std::less<void>>(
                   i,
                   k,
                   (v7 - i) >> 2,
                   &v20,
                   v17) )
  {
    --k;
    LOBYTE(v17) = v4;
    v20 = *(_DWORD *)&i[4 * k];
  }
  if ( (v7 - i) >> 2 >= 2 )
  {
    v16 = v7 - 4;
    do
    {
      v20 = *(_DWORD *)v16;
      *(_DWORD *)v16 = *(_DWORD *)i;
      LOBYTE(v17) = v4;
      std::_Pop_heap_hole_by_index<unsigned int *,unsigned int,std::less<void>>(i, 0LL, (v16 - i) >> 2, &v20, v17);
      v16 -= 4;
      result = (unsigned __int64)&v16[4LL - (_QWORD)i] & 0xFFFFFFFFFFFFFFFCuLL;
    }
    while ( result >= 8 );
  }
  return result;
}
