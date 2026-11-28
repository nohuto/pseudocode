/*
 * XREFs of ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x18013F798
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180032B44 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@tip@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x18013F670 (--$allocate_shared@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReportingInfo@det.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x18013F734 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z.c)
 */

tip::details::StoredTipReportingInfo *__fastcall tip::details::StoredTipReportingInfo::StoredTipReportingInfo(
        tip::details::StoredTipReportingInfo *this,
        const struct TipReportingInfo *a2,
        __int64 a3,
        int a4)
{
  _QWORD *v5; // r12
  char *v7; // rsi
  CHAR *v8; // rbx
  __int64 v9; // xmm1_8
  CHAR *v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // r15
  CHAR *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // r14
  CHAR *v17; // rdx
  __int64 v18; // r8
  tip::details::StoredTipReportingInfo *result; // rax

  v5 = (_QWORD *)((char *)this + 128);
  *(_OWORD *)this = *(_OWORD *)a2;
  v7 = 0LL;
  v8 = (CHAR *)pszBase;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  v9 = *((_QWORD *)a2 + 14);
  v10 = (CHAR *)pszBase;
  *((_QWORD *)this + 14) = v9;
  *((_DWORD *)this + 30) = a3 + 1;
  *((_DWORD *)this + 31) = a4;
  v11 = (_QWORD *)((char *)this + 128);
  if ( *((_QWORD *)a2 + 9) )
    v10 = (CHAR *)*((_QWORD *)a2 + 9);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    v11,
    v10,
    a3);
  v13 = (_QWORD *)((char *)this + 160);
  v14 = (CHAR *)pszBase;
  if ( *((_QWORD *)a2 + 11) )
    v14 = (CHAR *)*((_QWORD *)a2 + 11);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    (_QWORD *)this + 20,
    v14,
    v12);
  v16 = (_QWORD *)((char *)this + 192);
  v17 = (CHAR *)pszBase;
  if ( *((_QWORD *)a2 + 6) )
    v17 = (CHAR *)*((_QWORD *)a2 + 6);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    (_QWORD *)this + 24,
    v17,
    v15);
  if ( *((_QWORD *)a2 + 1) )
    v8 = (CHAR *)*((_QWORD *)a2 + 1);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    (_QWORD *)this + 28,
    v8,
    v18);
  if ( *((_QWORD *)this + 18) )
  {
    if ( v5[3] >= 0x10uLL )
      v5 = (_QWORD *)*v5;
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 9) = v5;
  if ( *((_QWORD *)this + 22) )
  {
    if ( *((_QWORD *)this + 23) >= 0x10uLL )
      v13 = (_QWORD *)*v13;
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)this + 11) = v13;
  if ( *((_QWORD *)this + 26) )
  {
    if ( *((_QWORD *)this + 27) >= 0x10uLL )
      v16 = (_QWORD *)*v16;
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)this + 6) = v16;
  if ( *((_QWORD *)this + 30) )
  {
    v7 = (char *)this + 224;
    if ( *((_QWORD *)this + 31) >= 0x10uLL )
      v7 = (char *)*((_QWORD *)this + 28);
  }
  result = this;
  *((_QWORD *)this + 1) = v7;
  return result;
}
