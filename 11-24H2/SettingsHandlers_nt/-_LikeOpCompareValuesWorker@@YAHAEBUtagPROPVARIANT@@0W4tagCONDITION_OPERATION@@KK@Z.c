/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802714D8
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18026DDCC (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x1802694F4 (--0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z.c)
 *     ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802698E4 (--2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x18026AB14 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18026CE3C (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x18026E920 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18026F180 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID Locale,
        unsigned int a5)
{
  unsigned int v8; // edi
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
  unsigned int NLSString; // edi
  DWORD v20; // edx
  unsigned int v21; // ebx
  int v22; // r13d
  unsigned int v23; // edx
  WCHAR *v24; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v27; // [rsp+48h] [rbp-30h] BYREF
  int v28; // [rsp+90h] [rbp+18h] BYREF

  v28 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &LocaleName);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &LocaleName);
  v13 = (WCHAR *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v20 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 != COP_VALUE_NOTCONTAINS )
        {
          if ( a3 == COP_DOSWILDCARDS )
          {
            LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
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
                    v8 = v28;
                  }
                  CWordMatch::Release(v18);
                }
              }
            }
          }
          return v8;
        }
        NLSString = FindNLSString(Locale, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL);
        return NLSString >> 31;
      }
      v20 = a5 | 0x400000;
    }
LABEL_27:
    NLSString = ~FindNLSString(Locale, v20, v9, -1, v13, -1, 0LL);
    return NLSString >> 31;
  }
  v21 = a5;
  if ( Locale != 1042 || (unsigned int)CScriptAutoDetection::HasScript(g_scriptAutoDetection, v9, v12) )
    goto LABEL_26;
  lpStringSource = 0LL;
  v22 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v22 >= 0 )
  {
    v27 = 0LL;
    v22 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(g_koreanDecomposition, v13, (unsigned __int16 **)&v27);
    if ( v22 >= 0 )
    {
      v23 = v21;
      v24 = (WCHAR *)v27;
      v8 = FindNLSString(0x412u, v23 | 0x100000, lpStringSource, -1, v27, -1, 0LL) >= 0;
      CoTaskMemFree(v24);
      v21 = a5;
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v22 )
  {
LABEL_26:
    v20 = v21 | 0x100000;
    goto LABEL_27;
  }
  return v8;
}
