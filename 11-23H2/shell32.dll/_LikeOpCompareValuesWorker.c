/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z
 *     ?Release@CWordMatch@@UEAAKXZ
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z
 *     __security_check_cookie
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
  unsigned __int16 *v12; // r14
  HANDLE ProcessHeap; // rax
  WCHAR *v14; // rax
  struct IWordSink *v15; // rbx
  __int64 v16; // r9
  DWORD v17; // edx
  int NLSString; // eax
  int v19; // r12d
  WCHAR *v20; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(lpStringSource) = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszStart);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszStart);
  v12 = (unsigned __int16 *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v17 = a5 | 0x200000;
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
          v15 = (struct IWordSink *)v14;
          if ( v14 )
          {
            *((_DWORD *)v14 + 2) = 1;
            *(_QWORD *)v14 = &CWordMatch::`vftable';
            *((_QWORD *)v14 + 67) = 0LL;
            *((_DWORD *)v14 + 137) = a3;
            if ( (int)CWordMatch::Initialize((CWordMatch *)v14, v12, (const unsigned __int16 *)a4, a5) >= 0 )
            {
              CWordMatch::WordMatch(v15, v9, (int *)&lpStringSource, v16);
              v8 = (unsigned int)lpStringSource;
            }
            CWordMatch::Release((CWordMatch *)v15);
          }
        }
        return v8;
      }
      v17 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v17, v9, -1, lpStringValue, -1, 0LL);
LABEL_24:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  if ( a4 != 1042
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, v9, v11) )
  {
    goto LABEL_23;
  }
  v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          v9,
          (char **)&lpStringSource);
  if ( v19 >= 0 )
  {
    v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
            v12,
            (char **)&v23);
    if ( v19 >= 0 )
    {
      v20 = (WCHAR *)v23;
      LOBYTE(v8) = FindNLSString(0x412u, a5 | 0x100000, lpStringSource, -1, v23, -1, 0LL) >= 0;
      CoTaskMemFree(v20);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v19 )
  {
LABEL_23:
    NLSString = FindNLSString(a4, a5 | 0x100000, v9, -1, v12, -1, 0LL);
    v8 = 0;
    goto LABEL_24;
  }
  return v8;
}
