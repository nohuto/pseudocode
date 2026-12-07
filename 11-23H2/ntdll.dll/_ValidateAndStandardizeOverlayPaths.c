/*
 * XREFs of _ValidateAndStandardizeOverlayPaths
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     _IsOverlaySupportedPath
 *     RtlAppendUnicodeToString
 */

int __fastcall ValidateAndStandardizeOverlayPaths(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        _UNICODE_STRING *a4,
        _QWORD *a5,
        wchar_t **a6)
{
  int result; // eax
  _WORD **v8; // rdi
  wchar_t *Buffer; // rcx
  const wchar_t **v10; // r8
  int v11; // r8d
  wchar_t *v12; // rdx
  bool v13; // zf
  size_t v14; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a2 || !a3 )
  {
    return -1073741811;
  }
  result = RtlAppendUnicodeToString(a4, a2);
  if ( result < 0 )
  {
    if ( result == -1073741789 )
    {
      return -1073741637;
    }
  }
  else
  {
    v8 = (_WORD **)a5;
    Buffer = a4->Buffer;
    v10 = (const wchar_t **)a5;
    v14 = 0LL;
    *a5 = 0LL;
    result = IsOverlaySupportedPath(Buffer, &v14, v10);
    v11 = result;
    if ( result >= 0 )
    {
      v12 = &a4->Buffer[v14];
      v13 = *v12 == 92;
      *a6 = v12;
      if ( !v13 || **v8 != 92 )
      {
        return -1073741637;
      }
      return v11;
    }
  }
  return result;
}
