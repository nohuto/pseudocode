/*
 * XREFs of ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18023F218
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802238C0 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180034B40 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

const struct Microsoft::Diagnostics::TransitionDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ScenarioPathTuple *a2)
{
  __int64 *v3; // r11
  __int64 v4; // rsi
  unsigned __int16 *v5; // r8
  _QWORD *v6; // rcx
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-20h]

  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal((char *)this, &v8, *(_BYTE *)a2);
  v3 = v8;
  v4 = 0LL;
  if ( v8 != v9 )
  {
    do
    {
      v5 = (unsigned __int16 *)((char *)a2 + 8);
      if ( *((_QWORD *)a2 + 4) >= 8uLL )
        v5 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      v6 = (_QWORD *)(*v3 + 16);
      if ( *(_QWORD *)(*v3 + 40) >= 8uLL )
        v6 = (_QWORD *)*v6;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v6, *(_QWORD *)(*v3 + 32), v5, *((_QWORD *)a2 + 3)) )
        break;
      v3 += 2;
    }
    while ( v3 != v9 );
    if ( v3 != v9 )
      v4 = *v3;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v8);
  return (const struct Microsoft::Diagnostics::TransitionDef *)v4;
}
