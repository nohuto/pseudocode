/*
 * XREFs of ??$_Construct_in_place@UGameMruItem@@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@AEAV54@AEAV54@@std@@YAXAEAUGameMruItem@@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@22@Z
 * Callers:
 *     ??$make_shared@UGameMruItem@@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@AEAV54@AEAV54@@std@@YA?AV?$shared_ptr@UGameMruItem@@@0@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@11@Z
 * Callees:
 *     ??0GameMruItem@@QEAA@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@11@Z
 */

_QWORD *__fastcall std::_Construct_in_place<GameMruItem,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>> &,std::wstring &,std::wstring &,std::wstring &>(
        _QWORD *a1,
        __int64 *a2,
        void **a3,
        void **a4,
        void **a5)
{
  void *v5; // r10
  bool v6; // cf
  void *v7; // rax
  void *v8; // rax
  __int64 v9; // rdx
  void *v11[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-28h] BYREF
  void *v13[3]; // [rsp+50h] [rbp-18h] BYREF

  v5 = a5;
  if ( (unsigned __int64)a5[3] >= 8 )
  {
    v5 = *a5;
  }
  v6 = (unsigned __int64)a4[3] < 8;
  v11[1] = a5[2];
  v7 = a4;
  v11[0] = v5;
  if ( !v6 )
  {
    v7 = *a4;
  }
  v6 = (unsigned __int64)a3[3] < 8;
  v12[0] = v7;
  v12[1] = a4[2];
  v8 = a3;
  if ( !v6 )
  {
    v8 = *a3;
  }
  v9 = *a2;
  v13[0] = v8;
  v13[1] = a3[2];
  return GameMruItem::GameMruItem(a1, v9, v13, v12, v11);
}
