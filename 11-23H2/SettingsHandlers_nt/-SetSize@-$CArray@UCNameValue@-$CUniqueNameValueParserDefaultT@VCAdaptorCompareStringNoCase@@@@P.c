/*
 * XREFs of ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180242C44
 * Callers:
 *     ??1?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1802414EC (--1-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCA.c)
 *     ?Check2Grow@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x180241628 (-Check2Grow@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     ?Parse@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z @ 0x1802422A4 (-Parse@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18008F8E8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x180241534 (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbp
  void *v5; // r12
  int v6; // r14d
  _QWORD *v7; // r15
  int v8; // ebx
  __int64 *v9; // rcx
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a2;
  v5 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)a1 != a2 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( a2 < v6 )
      v6 = a2;
    if ( a2 > 0 )
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v5 = MemoryAlloc(16 * v3);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
      if ( !v5 )
      {
        v11 = 0LL;
        v2 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
        goto LABEL_15;
      }
      if ( v6 )
        memcpy_0(v5, *(const void **)(a1 + 8), 16LL * v6);
    }
    v7 = (_QWORD *)(a1 + 8);
    if ( (int)v3 < *(_DWORD *)(a1 + 4) )
    {
      v8 = v3;
      do
      {
        v9 = (__int64 *)(16LL * v8 + *v7);
        if ( v9 )
          CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue(v9);
        ++v8;
      }
      while ( v8 < *(_DWORD *)(a1 + 4) );
    }
    v11 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *v7 = v5;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = v3;
  }
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
  return v2;
}
