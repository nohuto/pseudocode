/*
 * XREFs of ?GetClassIdentity@CCDBurnFolderPropertyStore@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetClassIdentity(
        CCDBurnFolderPropertyStore *this,
        unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rcx
  __int64 v6; // r8
  unsigned __int16 *v7; // rdx
  __int64 i; // r9
  unsigned __int16 v9; // r10
  unsigned __int16 *v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( is_mul_ok(0x16uLL, 2uLL) )
  {
    v4 = (unsigned __int16 *)CoTaskMemAlloc(0x2CuLL);
    *a2 = v4;
    v5 = v4;
    if ( v4 )
    {
      v6 = 22LL;
      v7 = v4;
      for ( i = 0LL; v6 != 1; ++i )
      {
        v9 = *(unsigned __int16 *)((char *)v7 + (char *)L"CDBurnFolderPropStore" - (char *)v4);
        if ( !v9 )
        {
          break;
        }
        *v7 = v9;
        --v6;
        ++v7;
      }
      v10 = v7 - 1;
      if ( v6 )
      {
        v10 = v7;
      }
      *v10 = 0;
      v11 = i - 1;
      if ( v6 )
      {
        v11 = i;
      }
      v12 = 22 - v11;
      if ( v6 && v12 > 1 && 2 * v12 > 2 )
      {
        memset_0(&v5[v11 + 1], 0, 2 * v12 - 2);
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
  return v2;
}
