/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x180082480
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800F9A88 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
        __int64 a1,
        _BYTE *a2)
{
  size_t v4; // rdi
  __int64 v5; // rbp
  _BYTE *FastFailOnErr; // rax
  _BYTE *v7; // rbx

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1);
  *(_QWORD *)(a1 + 24) = 15LL;
  if ( v4 <= 0xF )
  {
    *(_QWORD *)(a1 + 16) = v4;
    memcpy_0((void *)a1, a2, v4);
    *(_BYTE *)(v4 + a1) = 0;
  }
  else
  {
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v5 = v4 | 0xF;
      if ( (v4 | 0xF) < 0x16 )
        v5 = 22LL;
    }
    FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(v5 + 1, (unsigned __int64)a2);
    *(_QWORD *)a1 = FastFailOnErr;
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)(a1 + 24) = v5;
    v7 = FastFailOnErr;
    memcpy_0(FastFailOnErr, a2, v4);
    v7[v4] = 0;
  }
  return a1;
}
