/*
 * XREFs of ??$_Inplace_merge_buffer_right@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00QEAU123@U?$less@X@0@@Z @ 0x180170A28
 * Callers:
 *     ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FC00 (--$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@s.c)
 *     ??$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FD38 (--$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@st.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E69C (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

__int64 __fastcall std::_Inplace_merge_buffer_right<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        char *Src,
        char *a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v5; // rbx
  __int64 v9; // rsi
  __int64 v10; // r8
  int v11; // eax
  char *v12; // rdi
  unsigned int v13; // eax
  bool v14; // al
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rcx

  v5 = a3 - (_QWORD)a2;
  memmove_0(a4, a2, a3 - (_QWORD)a2);
  v9 = a3 - 36;
  v10 = (__int64)a4 + v5 - 36;
  *(_OWORD *)v9 = *(_OWORD *)(a2 - 36);
  *(_OWORD *)(v9 + 16) = *(_OWORD *)(a2 - 20);
  v11 = *((_DWORD *)a2 - 1);
  v12 = a2 - 72;
  *(_DWORD *)(v9 + 32) = v11;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = *((_DWORD *)v12 + 6);
      if ( *(_DWORD *)(v10 + 24) != v13 )
        break;
      v14 = tip2::operator<(v10, (__int64)v12);
      v15 = v9 - 36;
      v9 -= 36LL;
      if ( v14 )
        goto LABEL_7;
LABEL_4:
      *(_OWORD *)v15 = *(_OWORD *)v10;
      *(_OWORD *)(v15 + 16) = *(_OWORD *)(v10 + 16);
      v16 = *(_DWORD *)(v10 + 32);
      v10 -= 36LL;
      *(_DWORD *)(v15 + 32) = v16;
      if ( a4 == (_OWORD *)v10 )
      {
        v17 = v15 - 36;
        *(_OWORD *)v17 = *(_OWORD *)v12;
        *(_OWORD *)(v17 + 16) = *((_OWORD *)v12 + 1);
        *(_DWORD *)(v17 + 32) = *((_DWORD *)v12 + 8);
        memmove_0((void *)(v17 - (v12 - Src)), Src, v12 - Src);
        *(_OWORD *)Src = *a4;
        *((_OWORD *)Src + 1) = a4[1];
        result = *((unsigned int *)a4 + 8);
        *((_DWORD *)Src + 8) = result;
        return result;
      }
    }
    v9 -= 36LL;
    v15 = v9;
    if ( *(_DWORD *)(v10 + 24) >= v13 )
      goto LABEL_4;
LABEL_7:
    *(_OWORD *)v15 = *(_OWORD *)v12;
    *(_OWORD *)(v15 + 16) = *((_OWORD *)v12 + 1);
    *(_DWORD *)(v15 + 32) = *((_DWORD *)v12 + 8);
    if ( Src == v12 )
      break;
    v12 -= 36;
  }
  v19 = v15 - 36;
  *(_OWORD *)v19 = *(_OWORD *)v10;
  *(_OWORD *)(v19 + 16) = *(_OWORD *)(v10 + 16);
  *(_DWORD *)(v19 + 32) = *(_DWORD *)(v10 + 32);
  return (__int64)memmove_0((void *)(v19 - (v10 - (_QWORD)a4)), a4, v10 - (_QWORD)a4);
}
