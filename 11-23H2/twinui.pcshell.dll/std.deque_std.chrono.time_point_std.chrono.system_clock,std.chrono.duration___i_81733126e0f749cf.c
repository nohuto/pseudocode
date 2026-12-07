/*
 * XREFs of ?_Copy_assign@?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z
 * Callers:
 *     ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??$_Emplace_back_internal@AEBV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@AEAAXAEBV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@1@@Z
 */

__int64 __fastcall std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::_Copy_assign(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r10
  unsigned __int64 i; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 j; // r10
  __int64 v12; // rdx
  __int64 result; // rax

  v4 = a2[3];
  v5 = v4 + a2[4];
  v6 = a1[3];
  v7 = v6 + a1[4];
  for ( i = v4; ; i = v10 + 1 )
  {
    v10 = v4;
    if ( v4 == v5 )
    {
      break;
    }
    if ( v6 == v7 )
    {
      do
      {
        result = std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::_Emplace_back_internal<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>> const &>(
                   (__int64)a1,
                   (__int64 *)(*(_QWORD *)(a2[1] + 8 * ((a2[2] - 1LL) & (i >> 1))) + 8 * (i & 1)),
                   a3);
        ++i;
      }
      while ( i != v5 );
      return result;
    }
    v12 = v6 & 1;
    a3 = (a1[2] - 1LL) & (v6 >> 1);
    result = *(_QWORD *)(*(_QWORD *)(a2[1] + 8 * ((a2[2] - 1LL) & (v4 >> 1))) + 8 * (v4 & 1));
    ++v6;
    *(_QWORD *)(*(_QWORD *)(a1[1] + 8 * a3) + 8 * v12) = result;
    ++v4;
  }
  for ( j = v7 - v6; j; --j )
  {
    if ( a1[4]-- == 1LL )
    {
      a1[3] = 0LL;
    }
  }
  return result;
}
