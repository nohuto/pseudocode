/*
 * XREFs of ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089750
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180087260 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087980 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x18013DC00 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)a1);
  v6 = 0;
  v5 = a1 + 16;
  v7.m128i_i64[0] = (__int64)L"a";
  v7.m128i_i64[1] = 1LL;
  v7 = *JsonBuilder::find<>(a1 + 16, &v8, (__int64)&v5, &v7);
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(a1, v7.m128i_i8, 0);
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
    (Microsoft::Diagnostics::IAsimovEvent *)a1,
    (struct JsonBuilder *)(a1 + 16));
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 28);
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 32);
  result = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_BYTE *)(a1 + 32) = 0;
  return result;
}
