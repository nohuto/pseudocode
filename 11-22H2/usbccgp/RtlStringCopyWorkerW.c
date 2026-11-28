/*
 * XREFs of RtlStringCopyWorkerW @ 0x1C0009B70
 * Callers:
 *     RtlStringCbCatW @ 0x1C0009AFC (RtlStringCbCatW.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCopyWorkerW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  size_t v5; // r8
  NTSTATUS v6; // r10d
  __int64 v7; // rax
  signed __int64 v8; // r9
  wchar_t v9; // dx

  v5 = cchDest;
  v6 = 0;
  if ( cchDest )
  {
    v7 = 2147483646LL;
    v8 = (char *)L"\\Parameters" - (char *)pszDest;
    while ( v7 )
    {
      v9 = *(NTSTRSAFE_PWSTR)((char *)pszDest + v8);
      if ( !v9 )
      {
        if ( !v5 )
          goto LABEL_6;
        break;
      }
      *pszDest = v9;
      --v7;
      ++pszDest;
      if ( !--v5 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    --pszDest;
    v6 = -2147483643;
  }
  *pszDest = 0;
  return v6;
}
