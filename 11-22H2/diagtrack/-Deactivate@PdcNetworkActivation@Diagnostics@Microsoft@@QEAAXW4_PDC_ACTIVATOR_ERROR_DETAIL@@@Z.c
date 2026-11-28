/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800FD83C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD804 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1801E5EE0 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x180005BD4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U2@@-$_tlgWriteT.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800781AC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // esi
  ULONGLONG v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  char v12[16]; // [rsp+50h] [rbp-578h] BYREF
  __int64 v13[2]; // [rsp+60h] [rbp-568h] BYREF
  __int64 v14[2]; // [rsp+70h] [rbp-558h] BYREF
  char v15[16]; // [rsp+80h] [rbp-548h] BYREF
  __int64 Src[2]; // [rsp+90h] [rbp-538h] BYREF
  int v17[4]; // [rsp+A0h] [rbp-528h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-518h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-510h]
  __int128 v20; // [rsp+C0h] [rbp-508h] BYREF
  _DWORD v21[4]; // [rsp+D0h] [rbp-4F8h] BYREF
  int v22[4]; // [rsp+E0h] [rbp-4E8h] BYREF
  int v23[4]; // [rsp+F0h] [rbp-4D8h] BYREF
  unsigned __int64 v24[139]; // [rsp+100h] [rbp-4C8h] BYREF
  int v25[4]; // [rsp+558h] [rbp-70h] BYREF
  int v26; // [rsp+570h] [rbp-58h]

  v4 = 0;
  *(_DWORD *)v12 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 112));
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 104) )
  {
    v7 = Pdcv2ActivationClientDeactivate();
    *(_DWORD *)v12 = v7;
    Src[0] = *(_QWORD *)(a1 + 88);
    v8 = GetTickCount64() - *(_QWORD *)(a1 + 88);
    v14[0] = v8;
    v10 = *(_QWORD *)(a1 + 96);
    v18 = v10;
    if ( (unsigned int)dword_18044F228 > 4
      && (qword_18044F238 & 0x1200) != 0
      && (qword_18044F240 & 0x1200) == qword_18044F240 )
    {
      v21[0] = a2;
      *(_QWORD *)v22 = v10;
      *(_QWORD *)v17 = v8;
      *(_DWORD *)v15 = v7;
      v11 = (_QWORD *)(a1 + 56);
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v11 = (_QWORD *)*v11;
      v13[0] = (__int64)v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v9,
        (int)&unk_1803E9C3C,
        v10,
        4608LL,
        (const WCHAR **)v13,
        (__int64)v15,
        (__int64)v17,
        (__int64)v22,
        (__int64)v21);
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 112));
  if ( v4 && (unsigned __int16)(qword_18045929A - 3) > 1u )
  {
    v13[0] = (__int64)L"PdcNetworkActivation_4";
    v13[1] = 22LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v23,
      (__int64)v13,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v17 = L"State";
    *(_QWORD *)&v17[2] = 5LL;
    v13[0] = (__int64)L"State";
    v13[1] = 5LL;
    *(_OWORD *)v22 = *(_OWORD *)v25;
    JsonImplementType<wchar_t *>::AddValue(&v20, (__int64 *)v24, 0, (__int64)v22, (char **)v13, (char *)L"Deactivate");
    v13[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
    if ( v13[0] && v26 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v23,
        &v20,
        (__int64)v25,
        (__m128i *)v17,
        v13);
    v5 = a1 + 56;
    if ( *(_QWORD *)(a1 + 80) >= 8uLL )
      v5 = *(_QWORD *)(a1 + 56);
    v6 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)v17 = v5;
    *(_QWORD *)&v17[2] = v6;
    v13[0] = (__int64)L"Name";
    v13[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (int)v23,
      (__int64)v25,
      (__m128i *)v13,
      (__m128i *)v17);
    *(_QWORD *)v17 = L"Start";
    *(_QWORD *)&v17[2] = 5LL;
    v13[0] = (__int64)L"Start";
    v13[1] = 5LL;
    *(_OWORD *)v22 = *(_OWORD *)v25;
    JsonBuilder::AddValue(v24, &v20, 0, (__int64)v22, (char *)v13, 0xF6u, 8u, (char *)Src);
    Src[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( Src[0] && v26 )
    {
      *(_OWORD *)v13 = *(_OWORD *)v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v23,
        &v20,
        (__int64)v25,
        (__m128i *)v13,
        Src);
    }
    v13[0] = (__int64)L"Duration";
    v13[1] = 8LL;
    Src[0] = (__int64)L"Duration";
    Src[1] = 8LL;
    *(_OWORD *)v17 = *(_OWORD *)v25;
    JsonBuilder::AddValue(v24, &v20, 0, (__int64)v17, (char *)Src, 0xF6u, 8u, (char *)v14);
    v14[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v14[0] && v26 )
    {
      *(_OWORD *)Src = *(_OWORD *)v13;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v23,
        &v20,
        (__int64)v25,
        (__m128i *)Src,
        v14);
    }
    Src[0] = (__int64)L"Renewals";
    Src[1] = 8LL;
    v14[0] = (__int64)L"Renewals";
    v14[1] = 8LL;
    *(_OWORD *)v13 = *(_OWORD *)v25;
    JsonBuilder::AddValue(v24, &v20, 0, (__int64)v13, (char *)v14, 0xF6u, 8u, (char *)&v18);
    v18 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v18 && v26 )
    {
      *(_OWORD *)v14 = *(_OWORD *)Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v23,
        &v20,
        (__int64)v25,
        (__m128i *)v14,
        &v18);
    }
    *(_DWORD *)v15 = a2;
    v14[0] = (__int64)L"Reason";
    v14[1] = 6LL;
    v18 = (__int64)L"Reason";
    v19 = 6LL;
    *(_OWORD *)Src = *(_OWORD *)v25;
    JsonBuilder::AddValue(v24, &v20, 0, (__int64)Src, (char *)&v18, 0xF7u, 4u, v15);
    v18 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v18 && v26 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v23,
        &v20,
        (__int64)v25,
        (__m128i *)v14,
        &v18);
    v14[0] = (__int64)L"NtStatus";
    v14[1] = 8LL;
    v18 = (__int64)L"NtStatus";
    v19 = 8LL;
    *(_OWORD *)Src = *(_OWORD *)v25;
    JsonBuilder::AddValue(v24, &v20, 0, (__int64)Src, (char *)&v18, 0xF7u, 4u, v12);
    v18 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v18 )
    {
      if ( v26 )
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v23,
          &v20,
          (__int64)v25,
          (__m128i *)v14,
          &v18);
    }
    *(_DWORD *)v12 = 0;
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
      0);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v23);
  }
}
