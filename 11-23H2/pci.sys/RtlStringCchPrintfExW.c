/*
 * XREFs of RtlStringCchPrintfExW
 * Callers:
 *     PciLocationInterface_GetLocationStrings
 * Callees:
 *     memset
 *     RtlStringExHandleOtherFlagsW
 */

NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  NTSTATUS v10; // edx
  size_t v11; // rbx
  NTSTRSAFE_PWSTR v12; // r15
  const wchar_t *v13; // r8
  NTSTATUS v14; // esi
  size_t v15; // rsi
  int v16; // eax
  NTSTATUS result; // eax
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-58h] BYREF
  size_t v19[2]; // [rsp+38h] [rbp-50h] BYREF
  va_list Args; // [rsp+C0h] [rbp+38h] BYREF

  va_start(Args, pszFormat);
  v10 = 0;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( cchDest - 1 <= 0x7FFFFFFE )
    {
      goto LABEL_3;
    }
    goto LABEL_24;
  }
  if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
  {
LABEL_24:
    v10 = STATUS_INVALID_PARAMETER;
  }
LABEL_3:
  if ( v10 >= 0 )
  {
    v11 = cchDest;
    v12 = pszDest;
    v19[0] = cchDest;
    ppszDestEnda = pszDest;
    if ( (dwFlags & 0x100) != 0 )
    {
      v13 = &word_1C0032A74;
      if ( pszFormat )
      {
        v13 = pszFormat;
      }
    }
    else
    {
      v13 = pszFormat;
    }
    v14 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v14 = STATUS_INVALID_PARAMETER;
      if ( cchDest )
      {
        *pszDest = 0;
      }
    }
    else if ( cchDest )
    {
      v19[0] = 0LL;
      v15 = cchDest - 1;
      v16 = _vsnwprintf(pszDest, cchDest - 1, v13, Args);
      if ( v16 >= 0 && v16 <= v15 )
      {
        if ( v16 == v15 )
        {
          v12 = &pszDest[v15];
          *v12 = 0;
          v11 = 1LL;
        }
        else
        {
          v11 = cchDest - v16;
          v12 = &pszDest[v16];
        }
        v14 = 0;
        if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
        {
          memset(v12 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
        }
        goto LABEL_16;
      }
      v12 = &pszDest[v15];
      v11 = 1LL;
      *v12 = 0;
      v19[0] = 1LL;
      v14 = STATUS_BUFFER_OVERFLOW;
      ppszDestEnda = v12;
    }
    else
    {
      if ( !*v13 )
      {
LABEL_16:
        if ( ppszDestEnd )
        {
          *ppszDestEnd = v12;
        }
        result = v14;
        if ( pcchRemaining )
        {
          *pcchRemaining = v11;
        }
        return result;
      }
      v14 = STATUS_BUFFER_OVERFLOW;
      if ( !pszDest )
      {
        v14 = STATUS_INVALID_PARAMETER;
      }
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      RtlStringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)v13, &ppszDestEnda, v19, dwFlags);
      v12 = ppszDestEnda;
      v11 = v19[0];
    }
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != STATUS_BUFFER_OVERFLOW )
    {
      return v14;
    }
    goto LABEL_16;
  }
  result = v10;
  if ( cchDest )
  {
    *pszDest = 0;
  }
  return result;
}
