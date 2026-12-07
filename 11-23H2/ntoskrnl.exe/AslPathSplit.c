/*
 * XREFs of AslPathSplit
 * Callers:
 *     SdbpCreateSearchDBContext
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     RtlStringCchCopyNW
 *     RtlStringCchCopyW
 *     wcsrchr
 */

__int64 __fastcall AslPathSplit(
        STRSAFE_PCNZWCH pszSrc,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR a4,
        int a5,
        NTSTRSAFE_PWSTR a6)
{
  unsigned int v8; // esi
  wchar_t *v10; // rax
  NTSTATUS v11; // eax
  STRSAFE_PCNZWCH v12; // r11
  unsigned int v13; // ebx
  const wchar_t *v14; // r8
  wchar_t *v15; // rax
  const wchar_t *v16; // rsi
  __int64 v17; // r11
  __int64 v19; // r8
  const char *v20; // r9
  wchar_t pszDesta[264]; // [rsp+30h] [rbp-258h] BYREF

  *pszDest = 0;
  v8 = cchDest;
  pszDesta[0] = 0;
  *a6 = 0;
  *a4 = 0;
  v10 = wcsrchr(pszSrc, 0x5Cu);
  if ( v10 )
  {
    v11 = RtlStringCchCopyNW(pszDest, v8, pszSrc, v10 - pszSrc + 1);
    v13 = v11;
    if ( v11 < 0 )
    {
      v19 = 1231LL;
LABEL_14:
      v20 = "RtlStringCchCopyNW failed [%x]";
      goto LABEL_15;
    }
  }
  else
  {
    v12 = pszSrc;
  }
  v14 = v12 + 1;
  if ( *v12 != 92 )
  {
    v14 = v12;
  }
  v11 = RtlStringCchCopyW(pszDesta, 0x105uLL, v14);
  v13 = v11;
  if ( v11 < 0 )
  {
    v20 = "RtlStringCchCopyW failed [%x]";
    v19 = 1251LL;
    goto LABEL_15;
  }
  v15 = wcsrchr(pszDesta, 0x2Eu);
  v16 = v15;
  if ( !v15 )
  {
    v11 = RtlStringCchCopyW(a4, 0x104uLL, pszDesta);
    v13 = v11;
    if ( v11 >= 0 )
    {
      return 0;
    }
    v20 = "RtlStringCchCopyW failed [%x]";
    v19 = 1278LL;
LABEL_15:
    AslLogCallPrintf(1LL, (__int64)"AslPathSplit", v19, (__int64)v20, v11);
    return v13;
  }
  v11 = RtlStringCchCopyNW(a4, 0x104uLL, pszDesta, v15 - pszDesta);
  v13 = v11;
  if ( v11 < 0 )
  {
    v19 = 1264LL;
    goto LABEL_14;
  }
  a4[v17] = 0;
  v11 = RtlStringCchCopyW(a6, 0x104uLL, v16);
  v13 = v11;
  if ( v11 < 0 )
  {
    v20 = "RtlStringCchCopyW failed [%x]";
    v19 = 1271LL;
    goto LABEL_15;
  }
  return 0;
}
