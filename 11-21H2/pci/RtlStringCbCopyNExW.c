/*
 * XREFs of RtlStringCbCopyNExW @ 0x1C0002610
 * Callers:
 *     PciQueryDeviceText @ 0x1C004B44C (PciQueryDeviceText.c)
 *     PciConstructMessageString @ 0x1C004B6A0 (PciConstructMessageString.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyNExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cbToCopy,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags)
{
  size_t v7; // r11
  char v8; // bl
  NTSTATUS v10; // edi
  size_t v11; // r9
  size_t v12; // r9
  size_t v13; // rax
  signed __int64 v14; // r10
  NTSTRSAFE_PWSTR v15; // rdx
  __int64 v16; // r8
  wchar_t v17; // cx
  size_t v18; // r11
  wchar_t *v19; // rdx
  NTSTATUS result; // eax

  v7 = cbDest >> 1;
  v8 = cbDest;
  if ( (cbDest >> 1) - 1 > 0x7FFFFFFE )
    return -1073741811;
  v10 = 0;
  v11 = cbToCopy >> 1;
  if ( v11 >= 0x7FFFFFFF )
  {
    *pszDest = 0;
    return -1073741811;
  }
  else
  {
    v12 = v11 - v7;
    v13 = cbDest >> 1;
    v14 = (char *)pszSrc - (char *)pszDest;
    v15 = pszDest;
    v16 = 0LL;
    while ( 1 )
    {
      if ( !(v12 + v13) )
        goto LABEL_9;
      v17 = *(NTSTRSAFE_PWSTR)((char *)v15 + v14);
      if ( !v17 )
        break;
      *v15 = v17;
      ++v16;
      ++v15;
      if ( !--v13 )
        goto LABEL_16;
    }
    if ( v13 )
    {
LABEL_9:
      *v15 = 0;
      v18 = v7 - v16;
      v19 = &pszDest[v16];
      goto LABEL_10;
    }
LABEL_16:
    *(v15 - 1) = 0;
    v19 = &pszDest[v16 - 1];
    v18 = v7 - (v16 - 1);
    v10 = -2147483643;
LABEL_10:
    if ( ppszDestEnd )
      *ppszDestEnd = v19;
    result = v10;
    if ( pcbRemaining )
      *pcbRemaining = (v8 & 1) + 2 * v18;
  }
  return result;
}
