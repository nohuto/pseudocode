/*
 * XREFs of ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x1800D54B8
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180060FC8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
        __int128 *a1,
        __int128 *a2,
        _DWORD *a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rsi
  char v7; // r14
  unsigned __int64 v8; // rbx
  __int128 *i; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r8
  unsigned __int64 j; // r11
  __int64 v13; // r8
  int v14; // ecx
  unsigned __int64 v15; // rcx
  __int128 v16; // xmm1
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v4 = -1LL;
  v7 = 64;
  v8 = 1LL;
  do
  {
    --v7;
    v4 >>= 1;
  }
  while ( v4 > 0x7FFFFFFD );
  if ( a1 != a2 )
  {
    for ( i = a1 + 1; i != a2; ++i )
    {
      v10 = v8 + 1;
      do
      {
        v11 = 0LL;
        for ( j = 0LL; j < v8; j = v4 | (2 * (j << (v7 - 1))) )
        {
          v13 = 2 * (v11 << (v7 - 1));
          do
          {
            v14 = 48271 * (unsigned __int64)(unsigned int)*a3 % 0x7FFFFFFF;
            *a3 = v14;
            v15 = (unsigned int)(v14 - 1);
          }
          while ( v15 > v4 );
          v11 = v15 | v13;
        }
      }
      while ( v11 / v10 >= j / v10 && j % v10 != v8 );
      result = v11 / v10;
      if ( v11 % v10 != v8 )
      {
        v16 = *i;
        *i = a1[v11 % v10];
        a1[v11 % v10] = v16;
      }
      ++v8;
    }
  }
  return result;
}
