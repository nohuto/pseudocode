/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801DAF20
 * Callers:
 *     ?Append@ShStrW@@QEAAJPEBG@Z @ 0x1800F8DBC (-Append@ShStrW@@QEAAJPEBG@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1801DAE78 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801DAEE0 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // edi
  char *v6; // rax
  char *v7; // rbp

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      if ( is_mul_ok(v5, 2uLL) )
      {
        v6 = (char *)LocalAlloc(0x40u, 2LL * v5);
        v7 = v6;
        if ( v6 )
        {
          v3 = StringCchCopyW(v6, v5, *((char **)this + 17));
          ShStrW::Reset(this);
          *((_DWORD *)this + 36) = v5;
          *((_QWORD *)this + 17) = v7;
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
