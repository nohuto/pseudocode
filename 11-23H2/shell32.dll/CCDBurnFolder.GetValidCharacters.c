/*
 * XREFs of ?GetValidCharacters@CCDBurnFolder@@UEAAJPEAPEAG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall CCDBurnFolder::GetValidCharacters(CCDBurnFolder *this, unsigned __int16 **a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rcx
  __int64 v7; // r8
  unsigned __int16 *v8; // rdx
  __int64 i; // r9
  unsigned __int16 v10; // r10
  unsigned __int16 *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rdi

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( is_mul_ok(0xAuLL, 2uLL) )
  {
    v5 = (unsigned __int16 *)CoTaskMemAlloc(0x14uLL);
    *a3 = v5;
    v6 = v5;
    if ( v5 )
    {
      v7 = 10LL;
      v8 = v5;
      for ( i = 0LL; v7 != 1; ++i )
      {
        v10 = *(unsigned __int16 *)((char *)v8 + (char *)L"\\/:*?|<>;" - (char *)v5);
        if ( !v10 )
        {
          break;
        }
        *v8 = v10;
        --v7;
        ++v8;
      }
      v11 = v8 - 1;
      if ( v7 )
      {
        v11 = v8;
      }
      *v11 = 0;
      v12 = i - 1;
      if ( v7 )
      {
        v12 = i;
      }
      v13 = 10 - v12;
      if ( v7 && v13 > 1 && 2 * v13 > 2 )
      {
        memset_0(&v6[v12 + 1], 0, 2 * v13 - 2);
      }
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
  return v3;
}
