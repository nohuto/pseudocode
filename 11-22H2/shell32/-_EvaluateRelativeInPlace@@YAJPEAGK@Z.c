/*
 * XREFs of ?_EvaluateRelativeInPlace@@YAJPEAGK@Z @ 0x18002A4DC
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800C9590 (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x18002A550 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _EvaluateRelativeInPlace(unsigned __int16 *a1)
{
  HRESULT v2; // ebx
  unsigned int v3; // r8d
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHStrDupW(a1, &ppwsz);
  if ( v2 >= 0 )
  {
    v2 = _EvaluateRelative(ppwsz, a1, v3);
    CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v2;
}
