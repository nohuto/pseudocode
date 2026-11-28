/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801ECAC8
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801E7F30 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F6D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1801E8514 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x1801E96E4 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     memcmp_0 @ 0x1802350DF (memcmp_0.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const struct tagPROPVARIANT *a1,
        const struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v6; // ebx
  const WCHAR *v9; // rax
  const WCHAR *v10; // rdi
  __int64 v11; // r13
  int v12; // eax
  IMalloc *v13; // rcx
  int v14; // r12d
  int v15; // edi
  LPWSTR v16; // r12
  LONG v17; // r13d
  unsigned int v18; // edx
  BYTE *pData; // rax
  BYTE *v20; // rcx
  BYTE *v21; // r8
  unsigned __int32 ulVal; // r12d
  size_t v23; // r8
  unsigned __int32 v24; // r13d
  int v25; // ecx
  int v26; // esi
  int v27; // esi
  int v28; // esi
  int v29; // esi
  int v30; // esi
  int cchDest; // [rsp+28h] [rbp-58h]
  int dwMapFlags; // [rsp+30h] [rbp-50h]
  LPWSTR lpDestStr; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR lpSrcStr; // [rsp+40h] [rbp-40h]
  PROPVARIANT v36; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  LONG v39; // [rsp+D0h] [rbp+50h]

  v6 = 0;
  *a5 = 0;
  if ( a1->vt != 65 )
  {
    if ( !a1->vt )
      *a5 = 1;
    return v6;
  }
  if ( a1->lVal != 12 )
    return v6;
  if ( (unsigned int)(a3 - 1) > 5 )
    return v6;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  v10 = v9;
  lpSrcStr = v9;
  if ( !*v9 )
    return v6;
  v11 = -1LL;
  do
    ++v11;
  while ( v9[v11] );
  lpDestStr = 0LL;
  memset(&v36, 0, sizeof(v36));
  dwMapFlags = (unsigned int)GetSystemDiacriticSensitivity() != 0 ? 134415369 : 134415371;
  v12 = LCMapStringW(0x400u, dwMapFlags, v10, v11, 0LL, 0);
  v14 = v12;
  v39 = v12;
  if ( v12 <= 0 )
    return v6;
  v15 = 1;
  if ( (int)CTCoAllocPolicy::Alloc(v13, 1, v12, (void **)&lpDestStr) < 0 )
  {
    v16 = lpDestStr;
  }
  else
  {
    cchDest = v14;
    v16 = lpDestStr;
    if ( !LCMapStringW(0x400u, dwMapFlags, lpSrcStr, v11, lpDestStr, cchDest) )
    {
      v17 = 0;
      CoTaskMemFree(v16);
      v16 = 0LL;
      goto LABEL_13;
    }
  }
  v17 = v39;
LABEL_13:
  if ( v16 )
  {
    v36.lVal = v17;
    v36.vt = 65;
    v18 = 0;
    v36.bstrblobVal.pData = (BYTE *)v16;
    pData = a1->bstrblobVal.pData;
    if ( (pData[8] & 2) != 0 )
    {
      v20 = (BYTE *)L"0000000000000000000";
      v18 = 19;
    }
    else
    {
      v20 = a1->bstrblobVal.pData;
      v21 = v20;
      do
      {
        if ( !*(_WORD *)v21 )
          break;
        ++v18;
        v21 += 2;
      }
      while ( v18 < 2 );
    }
    if ( !(unsigned int)GenerateSortKeyForMatching((IMalloc *)v20, v18, *((_DWORD *)pData + 1), (__int64)&pvar) )
      goto LABEL_37;
    ulVal = v36.ulVal;
    v23 = v36.ulVal;
    v24 = pvar.ulVal;
    if ( v36.lVal >= (unsigned __int32)pvar.lVal )
      v23 = pvar.ulVal;
    v25 = memcmp_0(v36.bstrblobVal.pData, pvar.bstrblobVal.pData, v23);
    if ( !v25 && ulVal != v24 )
      v25 = v24 < ulVal ? 1 : -1;
    *a5 = 0;
    v26 = a3 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              if ( v30 != 1 )
              {
                v6 = -2147024809;
LABEL_36:
                PropVariantClear(&pvar);
LABEL_37:
                PropVariantClear(&v36);
                return v6;
              }
              if ( v25 < 0 )
              {
LABEL_33:
                if ( a4 )
                {
LABEL_35:
                  *a5 = v15;
                  goto LABEL_36;
                }
LABEL_34:
                v15 = 0;
                goto LABEL_35;
              }
            }
            else if ( v25 > 0 )
            {
              goto LABEL_33;
            }
          }
          else if ( v25 <= 0 )
          {
            goto LABEL_33;
          }
        }
        else if ( v25 >= 0 )
        {
          goto LABEL_33;
        }
      }
      else if ( !v25 )
      {
        goto LABEL_33;
      }
    }
    else if ( v25 )
    {
      goto LABEL_33;
    }
    if ( !a4 )
      goto LABEL_35;
    goto LABEL_34;
  }
  return v6;
}
