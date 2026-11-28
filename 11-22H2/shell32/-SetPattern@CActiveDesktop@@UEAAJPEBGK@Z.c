/*
 * XREFs of ?SetPattern@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1805E2A20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CActiveDesktop::SetPattern(CActiveDesktop *this, char *a2)
{
  __int64 result; // rax
  char *v5; // rsi

  result = 2147942487LL;
  if ( a2 )
  {
    v5 = (char *)this + 564;
    if ( lstrcmpW((LPCWSTR)this + 282, (LPCWSTR)a2) )
    {
      result = StringCchCopyW(v5, 260LL, a2);
      if ( (int)result >= 0 )
        *((_DWORD *)this + 278) = 1;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
