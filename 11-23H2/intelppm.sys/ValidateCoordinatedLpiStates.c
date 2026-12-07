/*
 * XREFs of ValidateCoordinatedLpiStates
 * Callers:
 *     LpiTranslateCoordinatedIdleStates
 * Callees:
 *     ValidateLpiState
 */

__int64 __fastcall ValidateCoordinatedLpiStates(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp

  if ( !a1 )
  {
    return 3221225473LL;
  }
  v3 = 0LL;
  if ( !*a1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v4 = *(_QWORD *)&a1[10 * v3 + 6];
    if ( v4 )
    {
      v5 = 0LL;
      if ( *(_DWORD *)(v4 + 16) )
      {
        break;
      }
    }
LABEL_8:
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= *a1 )
    {
      return 0LL;
    }
  }
  while ( 1 )
  {
    result = ValidateLpiState(v4 + 80 * v5 + 24, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 16) )
    {
      goto LABEL_8;
    }
  }
}
