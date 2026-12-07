/*
 * XREFs of GetNextSuffixFromOption
 * Callers:
 *     Ipv6pUpdateDNSSL
 * Callees:
 *     memmove
 */

__int64 __fastcall GetNextSuffixFromOption(_BYTE *a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  unsigned int v9; // esi
  size_t v10; // rcx
  _BYTE *v11; // r14
  unsigned int v12; // esi
  int v13; // r12d
  unsigned int v14; // edx
  _BYTE *v15; // rax
  size_t v16; // rbx

  v4 = 0;
  *a4 = 0;
  v9 = a2;
  if ( a2 < 3 )
  {
    return (unsigned int)-1073741306;
  }
LABEL_3:
  v10 = (unsigned __int8)*a1;
  if ( (_BYTE)v10 )
  {
    v11 = a1 + 1;
    v12 = v9 - 1;
    if ( (unsigned __int8)v10 <= 0x3Fu )
    {
      v13 = v10;
      if ( (unsigned int)v10 < v12 && a2 + (_DWORD)v10 - v12 <= 0x100 )
      {
        v14 = 0;
        v15 = v11;
        while ( *v15 )
        {
          ++v14;
          ++v15;
          if ( v14 >= (unsigned int)v10 )
          {
            v16 = v10;
            memmove(a3, v11, v10);
            a3 += v16;
            a1 = &v11[v16];
            v9 = v12 - v13;
            if ( v9 && *a1 )
            {
              *a3++ = 46;
            }
            if ( v9 > 1 )
            {
              goto LABEL_3;
            }
            if ( !v9 )
            {
              return (unsigned int)-1073741285;
            }
            goto LABEL_16;
          }
        }
      }
    }
    return (unsigned int)-1073741285;
  }
LABEL_16:
  if ( *a1 )
  {
    return (unsigned int)-1073741285;
  }
  *a3 = 0;
  do
  {
    if ( *a1 )
    {
      break;
    }
    ++a1;
    --v9;
  }
  while ( v9 );
  *a4 = a2 - v9;
  return v4;
}
