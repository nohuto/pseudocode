/*
 * XREFs of RtlStringCbPrintfExW @ 0x1C000BD70
 * Callers:
 *     PciQueryDeviceID @ 0x1C0055490 (PciQueryDeviceID.c)
 *     PciQueryCompatibleIDs @ 0x1C00556B0 (PciQueryCompatibleIDs.c)
 *     PciQueryHardwareIDs @ 0x1C0055A80 (PciQueryHardwareIDs.c)
 *     PciQueryInstanceID @ 0x1C0055D1C (PciQueryInstanceID.c)
 * Callees:
 *     RtlStringExHandleFillBehindNullW @ 0x1C0026F10 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0026F3C (RtlStringExHandleOtherFlagsW.c)
 */

NTSTATUS RtlStringCbPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  ULONG v7; // ecx
  size_t v9; // rbx
  NTSTATUS v12; // edx
  wchar_t *v13; // rsi
  const wchar_t *v14; // r8
  NTSTATUS v15; // r14d
  unsigned __int64 v16; // rbp
  int v17; // eax
  unsigned __int64 v18; // rsi
  NTSTATUS result; // eax
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-58h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-50h] BYREF
  va_list Args; // [rsp+C0h] [rbp+38h] BYREF

  va_start(Args, pszFormat);
  v7 = dwFlags;
  v9 = cbDest >> 1;
  v12 = 0;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( v9 - 1 <= 0x7FFFFFFE )
      goto LABEL_3;
    goto LABEL_23;
  }
  if ( !pszDest && v9 || v9 > 0x7FFFFFFF )
LABEL_23:
    v12 = -1073741811;
LABEL_3:
  if ( v12 >= 0 )
  {
    v13 = pszDest;
    ppszDestEnda = pszDest;
    pcchRemaining[0] = v9;
    if ( (dwFlags & 0x100) != 0 )
    {
      v14 = (const wchar_t *)&word_1C0032A74;
      if ( pszFormat )
        v14 = pszFormat;
    }
    else
    {
      v14 = pszFormat;
    }
    v15 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v15 = -1073741811;
      if ( v9 )
        *pszDest = 0;
    }
    else if ( v9 )
    {
      pcchRemaining[0] = 0LL;
      v16 = v9 - 1;
      v17 = _vsnwprintf(pszDest, v9 - 1, v14, Args);
      if ( v17 >= 0 && v17 <= v16 )
      {
        if ( v17 == v16 )
        {
          v18 = v16;
          pszDest[v16] = 0;
          v9 = 1LL;
        }
        else
        {
          v9 -= v17;
          v18 = v17;
        }
        v13 = &pszDest[v18];
        if ( (dwFlags & 0x200) != 0 )
          RtlStringExHandleFillBehindNullW(v13, (cbDest & 1) + 2 * v9, dwFlags);
        goto LABEL_14;
      }
      v13 = &pszDest[v16];
      *v13 = 0;
      v7 = dwFlags;
      v9 = 1LL;
      ppszDestEnda = v13;
      v15 = -2147483643;
      pcchRemaining[0] = 1LL;
    }
    else
    {
      if ( !*v14 )
      {
LABEL_14:
        if ( ppszDestEnd )
          *ppszDestEnd = v13;
        if ( pcbRemaining )
          *pcbRemaining = (cbDest & 1) + 2 * v9;
        return v15;
      }
      v15 = -1073741811;
      if ( pszDest )
        v15 = -2147483643;
    }
    if ( (v7 & 0x1C00) != 0 && cbDest )
    {
      RtlStringExHandleOtherFlagsW(pszDest, cbDest, (size_t)v14, &ppszDestEnda, pcchRemaining, v7);
      v13 = ppszDestEnda;
      v9 = pcchRemaining[0];
    }
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147483643 )
      return v15;
    goto LABEL_14;
  }
  result = v12;
  if ( v9 )
    *pszDest = 0;
  return result;
}
