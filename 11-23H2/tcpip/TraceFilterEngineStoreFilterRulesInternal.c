/*
 * XREFs of TraceFilterEngineStoreFilterRulesInternal @ 0x1C013CD24
 * Callers:
 *     TraceFilterEngineValidateAndStoreRules @ 0x1C013CE50 (TraceFilterEngineValidateAndStoreRules.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     TraceFilterEngineValidateRule @ 0x1C013CEE0 (TraceFilterEngineValidateRule.c)
 */

__int64 __fastcall TraceFilterEngineStoreFilterRulesInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // eax
  unsigned int v7; // edi
  unsigned __int16 *v8; // rsi
  char *v9; // rbp
  __int64 v10; // r13
  __int64 v11; // rdx
  unsigned int v12; // edi
  unsigned int v13; // r12d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v17; // [rsp+60h] [rbp+18h]

  v3 = 0;
  if ( !a3 )
    return 3221225485LL;
  v6 = *a3;
  *a3 = 272;
  v17 = v6;
  if ( a2 )
  {
    if ( v6 < 0x110 )
      return 3221225485LL;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 12) == 12461 )
    {
      v7 = *(_DWORD *)(a1 + 8);
      v8 = *(unsigned __int16 **)a1;
      if ( v7 >= 4 )
      {
        v9 = (char *)((a2 + 272) & -(__int64)(a2 != 0));
        while ( 1 )
        {
          v10 = *(unsigned __int8 *)v8;
          v11 = v7;
          v12 = v7 - 4;
          if ( (unsigned __int8)v10 < 0x22u )
          {
            v13 = v8[1];
            if ( v13 <= v12 )
            {
              if ( !(unsigned __int8)TraceFilterEngineValidateRule(v8, v11) )
                return (unsigned int)-1073741811;
              v14 = v13 + *a3 + 4;
              *a3 = v14;
              if ( a2 )
              {
                if ( v14 <= v17 )
                {
                  *(_QWORD *)(a2 + 8 * v10) = v9;
                  memmove(v9, v8, v8[1] + 4LL);
                  v9 += v8[1] + 4;
                }
              }
            }
          }
          v15 = v8[1];
          if ( v12 < v15 )
            break;
          v7 = v12 - v15;
          v8 = (unsigned __int16 *)((char *)v8 + v15 + 4);
          if ( v7 < 4 )
            return v3;
        }
        return (unsigned int)-1073741811;
      }
    }
  }
  return v3;
}
