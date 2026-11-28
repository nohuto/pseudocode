/*
 * XREFs of ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180215C78
 * Callers:
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214B9C (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x180214438 (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbp
  void *v5; // rbx
  int v6; // r14d
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  int v9; // r15d
  __int64 *v10; // rcx
  void *v11; // r15
  HANDLE v12; // rax

  v2 = 0;
  v3 = a2;
  v5 = 0LL;
  if ( *(_DWORD *)a1 != a2 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( a2 < v6 )
      v6 = a2;
    if ( a2 > 0 )
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 0, 16 * v3);
      v5 = v8;
      if ( !v8 )
      {
        v2 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
        goto LABEL_17;
      }
      if ( v6 )
        memcpy_0(v8, *(const void **)(a1 + 8), 16LL * v6);
    }
    if ( (int)v3 < *(_DWORD *)(a1 + 4) )
    {
      v9 = v3;
      do
      {
        v10 = (__int64 *)(16LL * v9 + *(_QWORD *)(a1 + 8));
        if ( v10 )
          CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue(v10);
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 4) );
    }
    v11 = *(void **)(a1 + 8);
    if ( v11 )
    {
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v11);
    }
    *(_QWORD *)(a1 + 8) = v5;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = v3;
  }
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
