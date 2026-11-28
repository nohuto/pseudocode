/*
 * XREFs of ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180091634
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800916CC (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::IsSampledIn(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // [rsp+30h] [rbp-18h] BYREF
  __int16 v8; // [rsp+38h] [rbp-10h]

  if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         *((double *)this + 35)) )
  {
    return 1;
  }
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x4000) != 0
    && (qword_1803FB288 & 0x4000) == qword_1803FB288 )
  {
    v5 = (_QWORD *)((char *)this + 928);
    v6 = *((_QWORD *)this + 118);
    if ( *((_QWORD *)this + 119) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v7 = v5;
    LOWORD(v6) = 2 * v6;
    v8 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v6,
      (int)&unk_1803AB330,
      v2,
      v3,
      (__int64 *)&v7);
  }
  return 0;
}
