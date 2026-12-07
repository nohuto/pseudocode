/*
 * XREFs of ?_EvaluateRelativeInPlace@@YAJPEAGK@Z
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions
 * Callees:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall _EvaluateRelativeInPlace(unsigned __int16 *a1)
{
  int v2; // ebx
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHStrDupW(a1, &ppwsz);
  if ( v2 >= 0 )
  {
    v2 = _EvaluateRelative(ppwsz, a1);
    CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v2;
}
