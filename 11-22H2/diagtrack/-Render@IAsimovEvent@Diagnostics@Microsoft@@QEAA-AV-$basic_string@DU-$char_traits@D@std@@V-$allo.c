/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180124270
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801226E4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017FE8C (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18005A680 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180089A64 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800D2180 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800D8C38 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180133960 (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x18018AB8C (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018E154 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MetricAppDataFix@@@details@wil@@QEAA_NXZ @ 0x18018E3D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MetricAppDataFix@@@deta.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        _QWORD *a2,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a3,
        int a4,
        __int64 a5)
{
  int v6; // edi
  const void *v10[3]; // [rsp+40h] [rbp-19h] BYREF
  void **v11; // [rsp+58h] [rbp-1h] BYREF
  void *lpMem; // [rsp+60h] [rbp+7h] BYREF
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  char v15; // [rsp+70h] [rbp+17h]
  const char *v16; // [rsp+78h] [rbp+1Fh]
  __int64 v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  char v19; // [rsp+90h] [rbp+37h]
  unsigned int v20; // [rsp+C0h] [rbp+67h] BYREF
  int v21; // [rsp+C4h] [rbp+6Bh]

  v21 = HIDWORD(a2);
  v6 = (int)a3;
  v20 = 0;
  Microsoft::Diagnostics::IAsimovEvent::FinalizeNonBufferSyncedPartAFields(this, a3, &v20);
  Microsoft::Diagnostics::IAsimovEvent::FinalizeBufferSyncedPartAFields((_DWORD)this, v6, a4, a5, v20);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MetricAppDataFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_MetricAppDataFix>::GetImpl'::`2'::impl)
    && (*((_BYTE *)this + 698) & 1) != 0 )
  {
    Microsoft::Diagnostics::IAsimovEvent::UpdateMetricAppDataPartAFields(this);
  }
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
  lpMem = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = "\r\n";
  v17 = 2LL;
  v18 = 2;
  v19 = 0;
  v11 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::reserve((__int64)&lpMem, 0x800u);
  JsonRenderer::Render((__int64)&v11, v10, (__int64)this + 16);
  std::string::string(a2, v10[0], (size_t)v10[1]);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return a2;
}
