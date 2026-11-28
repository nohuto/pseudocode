/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004461C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044554 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800012F4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  const char *v7; // r9
  __int128 v8; // [rsp+40h] [rbp-4F8h] BYREF
  int v9; // [rsp+50h] [rbp-4E8h] BYREF
  int v10; // [rsp+54h] [rbp-4E4h] BYREF
  int v11; // [rsp+58h] [rbp-4E0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-4D8h] BYREF
  int v13[4]; // [rsp+70h] [rbp-4C8h] BYREF
  _BYTE v14[1128]; // [rsp+80h] [rbp-4B8h] BYREF
  _BYTE v15[56]; // [rsp+4E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( v2 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 104) )
  {
    v9 = -1;
    v3 = Pdcv2ActivationClientActivate(
           v2,
           (char *)this + 16,
           this,
           0LL,
           L"UTC Network Requests",
           0,
           (char *)this + 8,
           &v9);
    v11 = v3;
    if ( (unsigned int)dword_18044C298 > 4
      && (qword_18044C2A8 & 0x1200) != 0
      && (qword_18044C2B0 & 0x1200) == qword_18044C2B0 )
    {
      v13[0] = v9;
      v10 = v3;
      v6 = (_QWORD *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v6 = (_QWORD *)*v6;
      *(_QWORD *)&v12 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        qword_18044C2B0 & 0x1200,
        (int)&unk_1803E6BDF,
        v4,
        v5,
        (const WCHAR **)&v12,
        (__int64)&v10,
        (__int64)v13);
    }
    if ( v3 < 0 )
    {
      *(_QWORD *)&v12 = L"PdcNetworkActivationFailure_0";
      *((_QWORD *)&v12 + 1) = 29LL;
      v8 = v12;
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v14,
          (unsigned int)&v8,
          0x1000000,
          0,
          0,
          0,
          0);
        std::wstring::operator std::wstring_view((char *)this + 56, &v8);
        *(_QWORD *)&v12 = L"Name";
        *((_QWORD *)&v12 + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v14, (unsigned int)v15);
        *(_QWORD *)&v12 = *((_QWORD *)this + 12);
        *(_QWORD *)&v8 = L"Renewals";
        *((_QWORD *)&v8 + 1) = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v14, (unsigned int)v15);
        v10 = v9;
        *(_QWORD *)&v8 = L"Reason";
        *((_QWORD *)&v8 + 1) = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v14);
        *(_QWORD *)&v8 = L"NtStatus";
        *((_QWORD *)&v8 + 1) = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v14);
        v8 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v11, &v8);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x58,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v7);
      }
    }
    else
    {
      *((_BYTE *)this + 104) = 1;
      *((_QWORD *)this + 11) = GetTickCount64();
    }
  }
}
