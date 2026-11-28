/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180116D44
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180096E70 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180116D0C (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1801D9860 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x180006F88 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U2@@-$_tlgWriteT.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004C07C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // esi
  ULONGLONG v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15[2]; // [rsp+50h] [rbp-538h] BYREF
  char v16[16]; // [rsp+60h] [rbp-528h] BYREF
  __int64 v17[2]; // [rsp+70h] [rbp-518h] BYREF
  __int64 Src[2]; // [rsp+80h] [rbp-508h] BYREF
  __int64 v19[2]; // [rsp+90h] [rbp-4F8h] BYREF
  char v20[16]; // [rsp+A0h] [rbp-4E8h] BYREF
  int v21[4]; // [rsp+B0h] [rbp-4D8h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-4C8h] BYREF
  _DWORD v23[4]; // [rsp+D0h] [rbp-4B8h] BYREF
  int v24[4]; // [rsp+E0h] [rbp-4A8h] BYREF
  int v25; // [rsp+F0h] [rbp-498h] BYREF
  int v26[226]; // [rsp+F8h] [rbp-490h] BYREF
  void **v27; // [rsp+480h] [rbp-108h]
  _BYTE v28[64]; // [rsp+490h] [rbp-F8h] BYREF
  _BYTE v29[64]; // [rsp+4D0h] [rbp-B8h] BYREF
  int v30[4]; // [rsp+510h] [rbp-78h] BYREF
  int v31; // [rsp+528h] [rbp-60h]

  v4 = 0;
  *(_DWORD *)v16 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 112));
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 104) )
  {
    v10 = Pdcv2ActivationClientDeactivate();
    *(_DWORD *)v16 = v10;
    Src[0] = *(_QWORD *)(a1 + 88);
    v11 = GetTickCount64() - *(_QWORD *)(a1 + 88);
    v17[0] = v11;
    v13 = *(_QWORD *)(a1 + 96);
    v19[0] = v13;
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x1200) != 0
      && (qword_1803FB288 & 0x1200) == qword_1803FB288 )
    {
      v23[0] = a2;
      *(_QWORD *)v24 = v13;
      *(_QWORD *)v21 = v11;
      *(_DWORD *)v20 = v10;
      v14 = (_QWORD *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v14 = (_QWORD *)*v14;
      v15[0] = (__int64)v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v12,
        byte_1803A02F8,
        v13,
        4608LL,
        (const WCHAR **)v15,
        (__int64)v20,
        (__int64)v21,
        (__int64)v24,
        (__int64)v23);
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 112));
  if ( v4 && (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    v15[0] = (__int64)L"PdcNetworkActivation_4";
    v15[1] = 22LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)&v25,
      (__int64)v15,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v21 = L"State";
    *(_QWORD *)&v21[2] = 5LL;
    v15[0] = (__int64)L"State";
    v15[1] = 5LL;
    *(_OWORD *)v24 = *(_OWORD *)v30;
    JsonImplementType<wchar_t *>::AddValue(&v22, (size_t)v26, 0, (__int64)v24, (char **)v15, (char *)L"Deactivate");
    v15[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
    if ( v15[0] && v31 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)&v25,
        &v22,
        (__int64)v30,
        (__m128i *)v21,
        (char *)v15);
    v5 = (_QWORD *)(a1 + 56);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)v21 = v5;
    *(_QWORD *)&v21[2] = v6;
    v15[0] = (__int64)L"Name";
    v15[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)&v25,
      (__int64)v30,
      (__m128i *)v15,
      (__int128 *)v21);
    *(_QWORD *)v21 = L"Start";
    *(_QWORD *)&v21[2] = 5LL;
    v15[0] = (__int64)L"Start";
    v15[1] = 5LL;
    *(_OWORD *)v24 = *(_OWORD *)v30;
    JsonBuilder::AddValue((char **)v26, &v22, 0, (__int64)v24, (char **)v15, 0xF6u, 8u, (char *)Src);
    Src[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( Src[0] && v31 )
    {
      *(_OWORD *)v15 = *(_OWORD *)v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)&v25,
        &v22,
        (__int64)v30,
        (__m128i *)v15,
        (char *)Src);
    }
    v15[0] = (__int64)L"Duration";
    v15[1] = 8LL;
    Src[0] = (__int64)L"Duration";
    Src[1] = 8LL;
    *(_OWORD *)v21 = *(_OWORD *)v30;
    JsonBuilder::AddValue((char **)v26, &v22, 0, (__int64)v21, (char **)Src, 0xF6u, 8u, (char *)v17);
    v17[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v17[0] && v31 )
    {
      *(_OWORD *)Src = *(_OWORD *)v15;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)&v25,
        &v22,
        (__int64)v30,
        (__m128i *)Src,
        (char *)v17);
    }
    Src[0] = (__int64)L"Renewals";
    Src[1] = 8LL;
    v17[0] = (__int64)L"Renewals";
    v17[1] = 8LL;
    *(_OWORD *)v15 = *(_OWORD *)v30;
    JsonBuilder::AddValue((char **)v26, &v22, 0, (__int64)v15, (char **)v17, 0xF6u, 8u, (char *)v19);
    v19[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v19[0] && v31 )
    {
      *(_OWORD *)v17 = *(_OWORD *)Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)&v25,
        &v22,
        (__int64)v30,
        (__m128i *)v17,
        (char *)v19);
    }
    *(_DWORD *)v20 = a2;
    v17[0] = (__int64)L"Reason";
    v17[1] = 6LL;
    v19[0] = (__int64)L"Reason";
    v19[1] = 6LL;
    *(_OWORD *)Src = *(_OWORD *)v30;
    JsonBuilder::AddValue((char **)v26, &v22, 0, (__int64)Src, (char **)v19, 0xF7u, 4u, v20);
    v19[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v19[0] && v31 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)&v25,
        &v22,
        (__int64)v30,
        (__m128i *)v17,
        (char *)v19);
    v17[0] = (__int64)L"NtStatus";
    v17[1] = 8LL;
    v19[0] = (__int64)L"NtStatus";
    v19[1] = 8LL;
    *(_OWORD *)Src = *(_OWORD *)v30;
    JsonBuilder::AddValue((char **)v26, &v22, 0, (__int64)Src, (char **)v19, 0xF7u, 4u, v16);
    v19[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v19[0] )
    {
      if ( v31 )
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)&v25,
          &v22,
          (__int64)v30,
          (__m128i *)v17,
          (char *)v19);
    }
    *(_DWORD *)v16 = 0;
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)&v25,
      0);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    v27 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v25, v7, v8, v9);
  }
}
