/*
 * XREFs of ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180214D30
 * Callers:
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214E80 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x180214438 (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802147B0 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214B9C (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(
        __int64 a1,
        _WORD *a2,
        _WORD *a3,
        _DWORD *a4)
{
  void *v6; // rsi
  int StringCch; // eax
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // edx
  int v12; // eax
  int v13; // edi
  const WCHAR *v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+58h] [rbp+28h] BYREF

  v6 = a2;
  v15 = 0LL;
  v16 = 0LL;
  if ( !a2 )
  {
LABEL_4:
    StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                  v6,
                  (unsigned int)a2,
                  &v15);
    v9 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(a2, &v17);
  v9 = StringCch;
  if ( StringCch >= 0 )
  {
    LODWORD(a2) = v17;
    goto LABEL_4;
  }
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 < 0 )
    goto LABEL_7;
  if ( a3 )
  {
    v10 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(a3, &v17);
    v9 = v10;
    if ( v10 < 0 )
    {
LABEL_13:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
      goto LABEL_14;
    }
    v11 = v17;
  }
  else
  {
    v11 = 0;
  }
  v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(a3, v11, &v16);
  v9 = v10;
  if ( v10 < 0 )
    goto LABEL_13;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 >= 0 )
  {
    v9 = 0;
    if ( CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
           a1,
           v15,
           (int *)&v17) )
    {
      v13 = 0;
    }
    else
    {
      v12 = CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Insert(
              a1,
              v17,
              (__int64 *)&v15);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v13 = 1;
      }
      else
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
        v13 = v17;
      }
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( v9 >= 0 )
    {
      if ( v13 )
      {
        *a4 = 1;
        goto LABEL_24;
      }
      v9 = -2147024809;
    }
  }
LABEL_7:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue((__int64 *)&v15);
  return (unsigned int)v9;
}
