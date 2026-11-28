/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18021EEF8
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18021B2F0 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x1802167B0 (--0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z.c)
 *     ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180216BF0 (--2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180217F0C (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18021A350 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x18021BFA0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18021CA28 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID Locale,
        unsigned int a5)
{
  unsigned int v6; // edi
  const WCHAR *v9; // r14
  const WCHAR *lpStringValue; // rax
  const struct std::nothrow_t *v11; // rdx
  const unsigned __int16 *v12; // r8
  WCHAR *v13; // rbp
  __int64 v14; // rcx
  CWordMatch *v15; // rax
  CWordMatch *v16; // rax
  const unsigned __int16 *v17; // r8
  CWordMatch *v18; // rbx
  DWORD v19; // edx
  int NLSString; // eax
  unsigned int v21; // ebx
  int v22; // r13d
  unsigned int v23; // edx
  WCHAR *v24; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v27; // [rsp+48h] [rbp-30h] BYREF
  int v28; // [rsp+90h] [rbp+18h] BYREF

  v6 = 0;
  v28 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszDefault);
  v13 = (WCHAR *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v19 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 == COP_VALUE_NOTCONTAINS )
        {
          LOBYTE(v6) = FindNLSString(Locale, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == COP_DOSWILDCARDS )
        {
          LOBYTE(v6) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else
        {
          v14 = (unsigned int)(a3 - 12);
          if ( (unsigned int)v14 <= 1 )
          {
            v15 = (CWordMatch *)CZeroInitNew::operator new(v14, v11);
            if ( v15 )
            {
              v16 = CWordMatch::CWordMatch(v15, a3);
              v18 = v16;
              if ( v16 )
              {
                *((_DWORD *)v16 + 138) = Locale;
                *((_DWORD *)v16 + 139) = a5;
                if ( Locale == 1042 && !(unsigned int)CScriptAutoDetection::HasScript(g_scriptAutoDetection, v13, v17) )
                  CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                    g_koreanDecomposition,
                    v13,
                    (unsigned __int16 **)v18 + 67);
                if ( StringCchCopyW((unsigned __int16 *)v18 + 6, 0x104uLL, (size_t *)v13) >= 0 )
                {
                  CWordMatch::WordMatch(v18, (const unsigned __int16 *)v9, &v28);
                  v6 = v28;
                }
                CWordMatch::Release(v18);
              }
            }
          }
        }
        return v6;
      }
      v19 = a5 | 0x400000;
    }
    NLSString = FindNLSString(Locale, v19, v9, -1, lpStringValue, -1, 0LL);
LABEL_28:
    LOBYTE(v6) = NLSString >= 0;
    return v6;
  }
  v21 = a5;
  if ( Locale != 1042 || (unsigned int)CScriptAutoDetection::HasScript(g_scriptAutoDetection, v9, v12) )
    goto LABEL_27;
  v22 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v22 >= 0 )
  {
    v22 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(g_koreanDecomposition, v13, (unsigned __int16 **)&v27);
    if ( v22 >= 0 )
    {
      v23 = v21;
      v24 = (WCHAR *)v27;
      LOBYTE(v6) = FindNLSString(0x412u, v23 | 0x100000, lpStringSource, -1, v27, -1, 0LL) >= 0;
      CoTaskMemFree(v24);
      v21 = a5;
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v22 )
  {
LABEL_27:
    NLSString = FindNLSString(Locale, v21 | 0x100000, v9, -1, v13, -1, 0LL);
    v6 = 0;
    goto LABEL_28;
  }
  return v6;
}
