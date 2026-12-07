/*
 * XREFs of SHFormatMessageArg
 * Callers:
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 SHFormatMessageArg(DWORD a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, DWORD nSize, ...)
{
  unsigned int v6; // ebx
  signed int LastError; // eax
  va_list v9; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, nSize);
  va_copy(v9, va);
  v6 = 0;
  if ( !FormatMessageW(a1, a2, a3, a4, a5, nSize, &v9) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      return (unsigned int)LastError;
    }
  }
  return v6;
}
