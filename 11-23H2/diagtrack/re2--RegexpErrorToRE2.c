/*
 * XREFs of re2::RegexpErrorToRE2 @ 0x1802C525C
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C40EC (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::RegexpErrorToRE2(int a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  result = 7LL;
  if ( a1 > 7 )
  {
    result = 8LL;
    v7 = a1 - 8;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                if ( v12 != 1 )
                  return 1LL;
                return 14LL;
              }
              else
              {
                return 13LL;
              }
            }
            else
            {
              return 12LL;
            }
          }
          else
          {
            return 11LL;
          }
        }
        else
        {
          return 10LL;
        }
      }
      else
      {
        return 9LL;
      }
    }
  }
  else
  {
    if ( a1 == 7 )
      return result;
    if ( a1 )
    {
      v2 = a1 - 1;
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( !v3 )
          return 2LL;
        v4 = v3 - 1;
        if ( !v4 )
          return 3LL;
        v5 = v4 - 1;
        if ( !v5 )
          return 4LL;
        v6 = v5 - 1;
        if ( !v6 )
          return 5LL;
        if ( v6 == 1 )
          return 6LL;
      }
      return 1LL;
    }
    return 0LL;
  }
  return result;
}
