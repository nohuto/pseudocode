/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180305C90
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1803001A0 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1802FAB1C (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x1802FEC44 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x1802FF570 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180301C30 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180304054 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const unsigned __int16 *v11; // r8
  WCHAR *v12; // r14
  HANDLE ProcessHeap; // rax
  WCHAR *v14; // rax
  CWordMatch *v15; // rbx
  DWORD v16; // edx
  int NLSString; // eax
  unsigned int v18; // r13d
  int v19; // r12d
  WCHAR *v20; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF

  v24 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszDefault);
  v12 = (WCHAR *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v16 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 == COP_VALUE_NOTCONTAINS )
        {
          LOBYTE(v8) = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == COP_DOSWILDCARDS )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          ProcessHeap = GetProcessHeap();
          v14 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 0x230uLL);
          v23 = v14;
          v15 = (CWordMatch *)v14;
          if ( v14 )
          {
            *((_DWORD *)v14 + 2) = 1;
            *(_QWORD *)v14 = &CWordMatch::`vftable';
            *((_QWORD *)v14 + 67) = 0LL;
            *((_DWORD *)v14 + 137) = a3;
            if ( (int)CWordMatch::Initialize((CWordMatch *)v14, v12, (const unsigned __int16 *)a4, a5) >= 0 )
            {
              CWordMatch::WordMatch(v15, (const unsigned __int16 *)v9, &v24);
              v8 = v24;
            }
            CWordMatch::Release(v15);
          }
        }
        return v8;
      }
      v16 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v16, v9, -1, lpStringValue, -1, 0LL);
LABEL_24:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v18 = a5;
  if ( a4 != 1042
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, v9, v11) )
  {
    goto LABEL_23;
  }
  v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v19 >= 0 )
  {
    v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
            v12,
            (unsigned __int16 **)&v23);
    if ( v19 >= 0 )
    {
      v20 = (WCHAR *)v23;
      LOBYTE(v8) = FindNLSString(0x412u, v18 | 0x100000, lpStringSource, -1, v23, -1, 0LL) >= 0;
      CoTaskMemFree(v20);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v19 )
  {
LABEL_23:
    NLSString = FindNLSString(a4, v18 | 0x100000, v9, -1, v12, -1, 0LL);
    v8 = 0;
    goto LABEL_24;
  }
  return v8;
}
