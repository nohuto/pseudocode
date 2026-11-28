/*
 * XREFs of ?SetSize@ShStrA@@QEAAJK@Z @ 0x180007B10
 * Callers:
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     UrlUnescapeA @ 0x1800366C0 (UrlUnescapeA.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180037828 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 * Callees:
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180036B6C (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall ShStrA::SetSize(ShStrA *this, unsigned int a2)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  char *v6; // rax
  char *v7; // r14

  v2 = *((_DWORD *)this + 20);
  v3 = 0;
  if ( a2 > v2 )
  {
    do
      v2 *= 4;
    while ( a2 > v2 );
    if ( v2 != *((_DWORD *)this + 20) )
    {
      if ( is_mul_ok(v2, 1uLL) )
      {
        v6 = (char *)LocalAlloc(0x40u, v2);
        v7 = v6;
        if ( v6 )
        {
          v3 = StringCchCopyA(v6, v2, *((const char **)this + 9));
          ShStrA::Reset(this);
          *((_DWORD *)this + 20) = v2;
          *((_QWORD *)this + 9) = v7;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v3;
}
