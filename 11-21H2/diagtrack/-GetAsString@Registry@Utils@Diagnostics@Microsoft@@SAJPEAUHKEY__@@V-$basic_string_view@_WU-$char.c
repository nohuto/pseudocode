/*
 * XREFs of ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180224FC0
 * Callers:
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180224450 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800ADF5C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?0$0?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180190B54 (--$-0$0-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@$0A@@-$span@$$CBW4byte@gsl@@.c)
 *     ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x180225574 (-GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetAsString(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        int a4,
        __int64 a5)
{
  __int64 result; // rax
  int Raw; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v10[4]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v11; // [rsp+40h] [rbp-78h] BYREF
  int v12[4]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+60h] [rbp-58h]
  __int128 v14; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a1 )
  {
    try
    {
      *(_OWORD *)v12 = 0LL;
      v13 = 0LL;
      v10[0] = 0;
      v14 = *a3;
      v11 = *a2;
      Raw = Microsoft::Diagnostics::Utils::Registry::GetRaw(
              a1,
              (unsigned int)&v11,
              (unsigned int)&v14,
              a4,
              (__int64)v12,
              (__int64)v10);
      v7 = Raw;
      if ( Raw >= 0 )
      {
        v11 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(&v14, (__int64 *)v12);
        ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                       v15,
                                       v10[0],
                                       &v11);
        std::wstring::operator=(a5, (__int64)ValueFromRegKeyQueryResult);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
        std::vector<unsigned char>::_Tidy((__int64)v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D9,
          (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)(unsigned int)Raw);
        std::vector<unsigned char>::_Tidy((__int64)v12);
        result = v7;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1DB,
                             (__int64)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
                             v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D5,
      (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
