/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214E80
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180095178 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180214D30 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        _WORD *a1,
        __int64 a2)
{
  __int64 v2; // r10
  _WORD *v3; // r12
  WCHAR *v4; // rdi
  int v5; // r15d
  WCHAR *v6; // rsi
  int v7; // ebx
  void **v8; // r14
  __int16 v9; // ax
  WCHAR *v10; // r13
  WCHAR *v11; // r8
  WCHAR *v12; // rdx
  int v13; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  int v16; // eax
  _WORD *v17; // rdx
  __int64 v18; // rcx
  int v19; // ecx
  WCHAR *v20; // r8
  HANDLE v21; // rax
  HANDLE v22; // rax
  WCHAR *v24; // [rsp+20h] [rbp-20h] BYREF
  __int64 v25; // [rsp+28h] [rbp-18h]
  WCHAR *v26; // [rsp+30h] [rbp-10h] BYREF
  __int64 v27; // [rsp+38h] [rbp-8h]
  int v28; // [rsp+80h] [rbp+40h] BYREF
  __int64 v29; // [rsp+88h] [rbp+48h]

  v29 = a2;
  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v7 = 0;
  v28 = 1;
  v8 = (void **)&v24;
  if ( !a1 )
    goto LABEL_45;
  v9 = *a1;
  if ( !*a1 )
    goto LABEL_45;
  v10 = (WCHAR *)&pszDefault;
  do
  {
    if ( v9 != 59 )
    {
      if ( v9 == 61 && v8 == (void **)&v24 )
      {
        v8 = (void **)&v26;
        goto LABEL_31;
      }
      goto LABEL_20;
    }
    if ( !v5 )
      goto LABEL_31;
    if ( v8 != (void **)&v26 )
      goto LABEL_34;
    if ( v3[1] == 59 )
    {
      ++v3;
LABEL_20:
      v16 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
              (__int64)v8,
              1u,
              0);
      v7 = v16;
      if ( v16 >= 0 )
      {
        v17 = *v8;
        v18 = *((unsigned int *)v8 + 2);
        v17[v18] = *v3;
        *((_DWORD *)v8 + 2) = v18 + 1;
        if ( !v17 )
          v17 = 0LL;
        v17[(unsigned int)(v18 + 1)] = 0;
      }
      else
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
        v4 = v24;
        v6 = v26;
        goto LABEL_45;
      }
      v5 = v25;
      v4 = v24;
      v6 = v26;
      goto LABEL_30;
    }
    v11 = (WCHAR *)&pszDefault;
    if ( v6 )
      v11 = v6;
    v12 = (WCHAR *)&pszDefault;
    if ( v4 )
      v12 = v4;
    v13 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(v2, v12, v11, &v28);
    v7 = v13;
    if ( v13 < 0 )
      goto LABEL_36;
    if ( !v28 )
      goto LABEL_43;
    if ( v4 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v4);
      v4 = 0LL;
      v24 = 0LL;
    }
    v25 = 0LL;
    v5 = 0;
    if ( v6 )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v6);
      v6 = 0LL;
      v26 = 0LL;
    }
    v27 = 0LL;
    v8 = (void **)&v24;
LABEL_30:
    v2 = v29;
LABEL_31:
    v9 = *++v3;
  }
  while ( *v3 );
  if ( v8 == (void **)&v24 )
  {
    if ( !v5 )
      goto LABEL_45;
LABEL_34:
    v19 = -2147024809;
    v7 = -2147024809;
LABEL_35:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v19);
    goto LABEL_45;
  }
  v20 = (WCHAR *)&pszDefault;
  if ( v6 )
    v20 = v6;
  if ( v4 )
    v10 = v4;
  v13 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(v2, v10, v20, &v28);
  v7 = v13;
  if ( v13 < 0 )
  {
LABEL_36:
    v19 = v13;
    goto LABEL_35;
  }
  if ( !v28 )
LABEL_43:
    v7 = 1;
LABEL_45:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v6 )
  {
    v21 = GetProcessHeap();
    HeapFree(v21, 0, v6);
  }
  if ( v4 )
  {
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v4);
  }
  return (unsigned int)v7;
}
