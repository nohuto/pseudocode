/*
 * XREFs of ??$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x180088CB4
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180088AAC (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 24;
    v5 = (char *)result - a1;
    do
    {
      *(_QWORD *)&v5[v4 - 8] = 0LL;
      *(_QWORD *)&v5[v4] = 0LL;
      *result = *(_OWORD *)(v4 - 24);
      result[1] = *(_OWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 8) = 0LL;
      result = (_OWORD *)((char *)result + 40);
      *(_QWORD *)v4 = 7LL;
      *(_WORD *)(v4 - 24) = 0;
      *(_DWORD *)&v5[v4 + 8] = *(_DWORD *)(v4 + 8);
      v4 += 40LL;
    }
    while ( v4 - 24 != a2 );
  }
  return result;
}
