/*
 * XREFs of ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x1800BF06C
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800A86A4 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_K0@Z @ 0x1800BF008 (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_K0@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800C06D0 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::DeserializeString(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned int a3,
        _DWORD *a4)
{
  int v8; // [rsp+20h] [rbp-38h]
  _QWORD v9[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *a4 >= *(_DWORD *)a2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
      (const char *)0x8007006FLL,
      v8);
  if ( *(_DWORD *)a2 - *a4 < a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
      (const char *)0x8007006FLL,
      v8);
  if ( !a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
      (const char *)0x8007006FLL,
      v8);
  gsl::span<enum gsl::byte const,-1>::subspan(a2, v9, (unsigned int)*a4, a3 - 1);
  v10[0] = v9[1];
  v10[1] = v9[0];
  std::string::string(a1, v10);
  *a4 += a3;
  return a1;
}
