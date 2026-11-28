/*
 * XREFs of ?do_toupper@?$ctype@G@std@@MEBAPEBGPEAGPEBG@Z @ 0x18023E8B0
 * Callers:
 *     <none>
 * Callees:
 *     _Towupper @ 0x18009C1B0 (_Towupper.c)
 */

wchar_t *__fastcall std::ctype<unsigned short>::do_toupper(__int64 a1, wchar_t *a2, wchar_t *a3)
{
  wchar_t *v4; // rbx
  const _Ctypevec *v5; // rsi

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (const _Ctypevec *)(a1 + 16);
    do
    {
      *v4 = Towupper(*v4, v5);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return v4;
}
