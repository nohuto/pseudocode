/*
 * XREFs of ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18008CE90
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CA420 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113A6C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18008AC50 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008B370 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18008D0AC (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x18013E330 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 a2)
{
  char *v5; // [rsp+30h] [rbp-50h] BYREF
  int v6; // [rsp+38h] [rbp-48h]
  __int128 v7; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-20h] BYREF
  int v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+6Ch] [rbp-14h]
  char v12; // [rsp+70h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(a1);
  *(_QWORD *)&v7 = L"a";
  *((_QWORD *)&v7 + 1) = 1LL;
  v5 = (char *)a1 + 16;
  v6 = 0;
  v7 = *(_OWORD *)JsonBuilder::find<>((char *)a1 + 16, v8, &v5, &v7);
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields((__int64)a1, (const char *)&v7, 0);
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(&v9, (char *)a1 + 16);
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(a1, (struct JsonBuilder *)&v9);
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
