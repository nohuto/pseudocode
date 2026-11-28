/*
 * XREFs of ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x18016FE74
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800F9A88 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801103BC (-_Xlen_string@std@@YAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801259C0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall std::basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>::_Construct<1,unsigned short const *>(
        __int64 a1,
        const void *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbp
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rcx
  char *FastFailOnErr; // rax
  size_t v11; // rbx
  char *v12; // rdi
  UINT v13; // eax
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string((const char *)a1);
  *(_QWORD *)(a1 + 24) = 7LL;
  if ( a3 > 7 )
  {
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v3 = a3 | 7;
      if ( (a3 | 7) < 0xA )
        v3 = 10LL;
      v9 = v3 + 1;
      if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        v13 = wil::verify_hresult<long>(0x8000000B);
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          42LL,
          (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
          (const char *)v13,
          v14);
      }
    }
    else
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(2 * v9);
    *(_QWORD *)(a1 + 16) = a3;
    v11 = 2 * a3;
    *(_QWORD *)a1 = FastFailOnErr;
    *(_QWORD *)(a1 + 24) = v3;
    v12 = FastFailOnErr;
    memcpy_0(FastFailOnErr, a2, v11);
    result = 0LL;
    *(_WORD *)&v12[v11] = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a3;
    v7 = 2 * a3;
    memcpy_0((void *)a1, a2, 2 * a3);
    result = 0LL;
    *(_WORD *)(v7 + a1) = 0;
  }
  return result;
}
