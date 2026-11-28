/*
 * XREFs of ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18009431C
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180043F90 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x180093F40 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180093FE4 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009BA94 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 a2)
{
  char *v5; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+28h] [rbp-48h]
  __m128i v7; // [rsp+30h] [rbp-40h] BYREF
  __m128i v8; // [rsp+40h] [rbp-30h] BYREF
  char *v9; // [rsp+50h] [rbp-20h] BYREF
  int v10; // [rsp+58h] [rbp-18h]
  int v11; // [rsp+5Ch] [rbp-14h]
  char v12; // [rsp+60h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(a1);
  v7.m128i_i64[0] = (__int64)L"a";
  v7.m128i_i64[1] = 1LL;
  v5 = (char *)a1 + 8;
  v6 = 0;
  v7 = *JsonBuilder::find<>((__int64)a1 + 8, &v8, (__int64)&v5, &v7);
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields((__int64)a1, v7.m128i_i8, 0);
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>((__int64)&v9, (__int64)a1 + 8);
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(a1, &v9);
  *(_QWORD *)a2 = v9;
  *(_DWORD *)(a2 + 8) = v10;
  *(_DWORD *)(a2 + 12) = v11;
  *(_BYTE *)(a2 + 16) = v12;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  JsonInternal::PodVectorBase::Deallocate(0LL);
  return a2;
}
