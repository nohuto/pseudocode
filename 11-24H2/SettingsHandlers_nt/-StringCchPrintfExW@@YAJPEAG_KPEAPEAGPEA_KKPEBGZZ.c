/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18016A1B0
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180165D10 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     _vsnwprintf_l @ 0x180014D50 (_vsnwprintf_l.c)
 *     StringExHandleFillBehindNullW @ 0x18016A35C (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW @ 0x18016A388 (StringExHandleOtherFlagsW.c)
 *     StringExValidateDestW @ 0x18016A448 (StringExValidateDestW.c)
 */

__int64 StringCchPrintfExW(
        wchar_t *Buffer,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        const unsigned __int16 *a6,
        ...)
{
  HRESULT v8; // ebx
  unsigned __int64 *v9; // r10
  const wchar_t *v10; // r8
  wchar_t *v11; // r12
  size_t v12; // r14
  unsigned __int64 v13; // rdi
  int v14; // eax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list ArgList; // [rsp+C0h] [rbp+78h] BYREF

  va_start(ArgList, a6);
  v8 = StringExValidateDestW(Buffer, a2, (const size_t)a3, dwFlags);
  if ( v8 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
    return (unsigned int)v8;
  }
  v10 = a6;
  v11 = Buffer;
  ppszDestEnd = Buffer;
  v12 = a2;
  pcchRemaining[0] = a2;
  if ( (dwFlags & 0x100) != 0 && !a6 )
    v10 = (const wchar_t *)&LocaleName;
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -2147024809;
    if ( a2 )
      *Buffer = 0;
    goto LABEL_8;
  }
  if ( a2 )
  {
    pcchRemaining[0] = 0LL;
    v13 = a2 - 1;
    v14 = vsnwprintf_l(Buffer, a2 - 1, v10, 0LL, ArgList);
    if ( v14 < 0 || v14 > v13 )
    {
      v8 = -2147024774;
    }
    else if ( v14 != v13 )
    {
      v13 = v14;
      goto LABEL_27;
    }
    Buffer[v13] = 0;
LABEL_27:
    v12 = a2 - v13;
    v11 = &Buffer[v13];
    ppszDestEnd = v11;
    pcchRemaining[0] = a2 - v13;
    if ( v8 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v12 > 1 )
        StringExHandleFillBehindNullW(&Buffer[v13], 2 * v12, dwFlags);
      goto LABEL_13;
    }
    goto LABEL_8;
  }
  if ( !*v10 )
    goto LABEL_14;
  v8 = Buffer != 0LL ? -2147024774 : -2147024809;
LABEL_8:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(Buffer, 2 * a2, (size_t)v10, &ppszDestEnd, pcchRemaining, dwFlags);
    v11 = ppszDestEnd;
    v12 = pcchRemaining[0];
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
LABEL_13:
    v9 = a4;
LABEL_14:
    if ( a3 )
      *a3 = v11;
    if ( v9 )
      *v9 = v12;
  }
  return (unsigned int)v8;
}
