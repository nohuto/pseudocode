/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1801132B8
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18010F010 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     StringExHandleFillBehindNullW @ 0x180113468 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW @ 0x180113494 (StringExHandleOtherFlagsW.c)
 *     StringExValidateDestW @ 0x180113554 (StringExValidateDestW.c)
 *     _vsnwprintf_l @ 0x180246A48 (_vsnwprintf_l.c)
 */

__int64 StringCchPrintfExW(
        wchar_t *Buffer,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        const unsigned __int16 *cchOriginalDestLength,
        ...)
{
  HRESULT v8; // ebx
  unsigned __int64 *v9; // r10
  wchar_t *v10; // r12
  size_t v11; // r14
  const wchar_t *v12; // r8
  unsigned __int64 v13; // rdi
  int v14; // eax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list ArgList; // [rsp+C0h] [rbp+78h] BYREF

  va_start(ArgList, cchOriginalDestLength);
  v8 = StringExValidateDestW(Buffer, a2, (const size_t)a3, dwFlags);
  if ( v8 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
    return (unsigned int)v8;
  }
  ppszDestEnd = Buffer;
  v10 = Buffer;
  pcchRemaining[0] = a2;
  v11 = a2;
  if ( (dwFlags & 0x100) != 0 )
  {
    v12 = (const wchar_t *)&pszDefault;
    if ( cchOriginalDestLength )
      v12 = cchOriginalDestLength;
  }
  else
  {
    v12 = cchOriginalDestLength;
  }
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -2147024809;
    if ( a2 )
      *Buffer = 0;
    goto LABEL_10;
  }
  if ( a2 )
  {
    v13 = a2 - 1;
    v14 = vsnwprintf_l(Buffer, a2 - 1, v12, 0LL, ArgList);
    if ( v14 < 0 || v14 > v13 )
    {
      v8 = -2147024774;
    }
    else if ( v14 != v13 )
    {
      v13 = v14;
      goto LABEL_29;
    }
    Buffer[v13] = 0;
LABEL_29:
    v11 = a2 - v13;
    v10 = &Buffer[v13];
    ppszDestEnd = v10;
    pcchRemaining[0] = a2 - v13;
    if ( v8 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v11 > 1 )
        StringExHandleFillBehindNullW(&Buffer[v13], 2 * v11, dwFlags);
      goto LABEL_15;
    }
    goto LABEL_10;
  }
  if ( !*v12 )
    goto LABEL_16;
  v8 = Buffer != 0LL ? -2147024774 : -2147024809;
LABEL_10:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(Buffer, 2 * a2, (size_t)v12, &ppszDestEnd, pcchRemaining, dwFlags);
    v10 = ppszDestEnd;
    v11 = pcchRemaining[0];
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
LABEL_15:
    v9 = a4;
LABEL_16:
    if ( a3 )
      *a3 = v10;
    if ( v9 )
      *v9 = v11;
  }
  return (unsigned int)v8;
}
