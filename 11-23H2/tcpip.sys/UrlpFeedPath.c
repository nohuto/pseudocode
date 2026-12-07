/*
 * XREFs of UrlpFeedPath
 * Callers:
 *     RtlCanonicalizeUrl
 * Callees:
 *     UrlpAcceptChar
 *     UrlpFixupPostAcceptChar
 */

__int64 __fastcall UrlpFeedPath(__int64 a1)
{
  unsigned __int16 *v1; // rbx
  unsigned __int16 *v3; // rbp
  unsigned __int16 v4; // ax
  __int16 v5; // r14
  unsigned __int16 *v6; // rdx
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // si
  __int64 result; // rax

  v1 = *(unsigned __int16 **)(a1 + 8);
  v3 = *(unsigned __int16 **)(a1 + 16);
  if ( v1 == v3 )
  {
    return 0LL;
  }
  v4 = *v1;
  if ( *v1 == 63 || v4 == 35 )
  {
    return 0LL;
  }
  v5 = *(_WORD *)(a1 + 48);
  do
  {
    v6 = v1;
    if ( v4 == 46 )
    {
      if ( ++v1 == v3 )
      {
        break;
      }
      v7 = *v1;
      if ( *v1 == 46 && ++v1 == v3 )
      {
        goto LABEL_15;
      }
      v8 = *v1;
      if ( *v1 == 63 || v8 == 35 )
      {
        goto LABEL_15;
      }
      if ( v8 == 92 || v8 == 47 )
      {
        ++v1;
LABEL_15:
        if ( v7 == 46 )
        {
          v9 = *(_WORD *)(a1 + 48) - 2;
          if ( v9 > (unsigned __int16)(v5 - 1) )
          {
            do
            {
              if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2LL * v9) == 47 )
              {
                break;
              }
              --v9;
            }
            while ( v9 > (unsigned __int16)(v5 - 1) );
            *(_WORD *)(a1 + 48) = v9 + 1;
          }
        }
        goto LABEL_31;
      }
      v1 = v6;
    }
    else if ( v4 == 47 || v4 == 92 )
    {
      ++v1;
      goto LABEL_31;
    }
    if ( v6 != v3 )
    {
      do
      {
        v10 = *v1;
        if ( *v1 == 35 )
        {
          break;
        }
        if ( v10 == 63 )
        {
          break;
        }
        ++v1;
        UrlpAcceptChar(v10, a1);
        if ( v10 == 47 )
        {
          break;
        }
      }
      while ( v10 != 92 && v1 != v3 );
    }
    UrlpFixupPostAcceptChar(a1);
    result = *(unsigned int *)(a1 + 4);
    if ( (int)result < 0 )
    {
      return result;
    }
LABEL_31:
    if ( v1 == v3 )
    {
      break;
    }
    v4 = *v1;
    if ( *v1 == 35 )
    {
      break;
    }
  }
  while ( v4 != 63 );
  *(_QWORD *)(a1 + 8) = v1;
  return 0LL;
}
