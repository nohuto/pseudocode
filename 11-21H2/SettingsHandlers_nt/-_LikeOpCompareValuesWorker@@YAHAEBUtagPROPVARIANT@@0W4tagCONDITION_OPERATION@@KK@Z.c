/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801EEDFC
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801EB2E8 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1801E7210 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E8CA4 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z @ 0x1801EA0A0 (-HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1801EC300 (-Release@CWordMatch@@UEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v8; // esi
  const WCHAR *v9; // r15
  const WCHAR *lpStringValue; // rax
  const WCHAR *v11; // r14
  HANDLE ProcessHeap; // rax
  _QWORD *v13; // rax
  int v14; // r8d
  _QWORD *v15; // rbx
  _WORD *v16; // rcx
  __int64 v17; // rdx
  char *v18; // r14
  __int16 v19; // ax
  _WORD *v20; // rax
  __int64 v21; // rdi
  unsigned int v22; // ecx
  DWORD v23; // edx
  int NLSString; // eax
  unsigned int v25; // ebx
  int v26; // ebx
  WCHAR *v27; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-30h] BYREF
  LPCWSTR v30; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v31[2]; // [rsp+50h] [rbp-20h] BYREF
  int v32; // [rsp+60h] [rbp-10h]
  int v33; // [rsp+64h] [rbp-Ch]
  int v34; // [rsp+B0h] [rbp+40h]

  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszDefault);
  v11 = lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v23 = a5 | 0x200000;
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
          v13 = HeapAlloc(ProcessHeap, 8u, 0x230uLL);
          v15 = v13;
          if ( v13 )
          {
            v13[67] = 0LL;
            *v13 = &CWordMatch::`vftable';
            *((_DWORD *)v13 + 2) = 1;
            *((_DWORD *)v13 + 137) = a3;
            *((_DWORD *)v13 + 139) = a5;
            *((_DWORD *)v13 + 138) = a4;
            if ( a4 == 1042 && !(unsigned int)CScriptAutoDetection::HasHangulScript(g_scriptAutoDetection, v11) )
              CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                g_koreanDecomposition,
                v11,
                (unsigned __int16 **)v15 + 67);
            v16 = (_WORD *)v15 + 6;
            v17 = 260LL;
            v18 = (char *)((char *)v11 - ((char *)v15 + 12));
            do
            {
              if ( v17 == -2147483386 )
                break;
              v19 = *(_WORD *)((char *)v16 + (_QWORD)v18);
              if ( !v19 )
                break;
              *v16++ = v19;
              --v17;
            }
            while ( v17 );
            v20 = v16 - 1;
            if ( v17 )
              v20 = v16;
            *v20 = 0;
            if ( v17 )
            {
              *((_DWORD *)v15 + 136) = 0;
              v31[0] = CWordMatch::s_FillTextBuffer;
              v21 = -1LL;
              v33 = 0;
              v31[1] = v9;
              do
                ++v21;
              while ( v9[v21] );
              v22 = *((_DWORD *)v15 + 138);
              v32 = v21;
              if ( (int)GetCachedWordBreakerFromLCID(v22, (const unsigned __int16 *)v17, v14) >= 0 )
              {
                (*(void (__fastcall **)(LPCWSTR, _QWORD *, _QWORD *, _QWORD))(*(_QWORD *)lpStringSource + 32LL))(
                  lpStringSource,
                  v31,
                  v15,
                  0LL);
                (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)lpStringSource + 16LL))(lpStringSource);
              }
              v8 = *((_DWORD *)v15 + 136);
            }
            CWordMatch::Release((CWordMatch *)v15);
          }
        }
        return v8;
      }
      v23 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v23, v9, -1, lpStringValue, -1, 0LL);
LABEL_38:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v25 = a5;
  if ( a4 != 1042 || (unsigned int)CScriptAutoDetection::HasHangulScript(g_scriptAutoDetection, v9) )
  {
LABEL_37:
    NLSString = FindNLSString(a4, v25 | 0x100000, v9, -1, v11, -1, 0LL);
    v8 = 0;
    goto LABEL_38;
  }
  v26 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v26 >= 0 )
  {
    v34 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(g_koreanDecomposition, v11, (unsigned __int16 **)&v30);
    v26 = v34;
    if ( v34 >= 0 )
    {
      v27 = (WCHAR *)v30;
      LOBYTE(v8) = FindNLSString(0x412u, a5 | 0x100000, lpStringSource, -1, v30, -1, 0LL) >= 0;
      CoTaskMemFree(v27);
      v26 = v34;
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v26 )
  {
    v25 = a5;
    goto LABEL_37;
  }
  return v8;
}
