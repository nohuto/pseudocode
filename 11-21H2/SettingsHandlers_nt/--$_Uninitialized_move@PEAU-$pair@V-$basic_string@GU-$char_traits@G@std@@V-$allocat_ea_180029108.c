/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z @ 0x180029108
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x180027E9C (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninitialized_move<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
        _QWORD *a1,
        _QWORD *a2,
        char *a3)
{
  char *result; // rax
  _QWORD *v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 7;
    v5 = (char *)(result - (char *)a1);
    do
    {
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 40) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 32) = 0LL;
      *(_OWORD *)result = *(_OWORD *)(v4 - 7);
      *((_OWORD *)result + 1) = *(_OWORD *)(v4 - 5);
      *(v4 - 5) = 0LL;
      result += 64;
      *(v4 - 4) = 7LL;
      *((_WORD *)v4 - 28) = 0;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = 0LL;
      *(_OWORD *)((char *)v4 + (_QWORD)v5 - 24) = *(_OWORD *)(v4 - 3);
      *(_OWORD *)((char *)v4 + (_QWORD)v5 - 8) = *(_OWORD *)(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = 7LL;
      *((_WORD *)v4 - 12) = 0;
      v4 += 8;
    }
    while ( v4 - 7 != a2 );
  }
  return result;
}
