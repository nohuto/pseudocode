/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x1802BCA70
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18010A490 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000E5B4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005B2F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18006B50C (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18008C340 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802ABAC4 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@$0A@@-$pair@V-.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x1802B1538 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x1802C1934 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  size_t v8; // rax
  size_t v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // ebx
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char **v19; // rax
  _DWORD v20[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v22[2]; // [rsp+60h] [rbp-A8h] BYREF
  char *v23[4]; // [rsp+80h] [rbp-88h] BYREF
  char *v24[4]; // [rsp+A0h] [rbp-68h] BYREF
  char *v25[4]; // [rsp+C0h] [rbp-48h] BYREF
  int v26; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v6 = a2[1];
  v22[0] = *(_OWORD *)std::wstring_view::substr(a3, &v21, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v24, (__int64)v22);
  std::string::string(v23, "en-US");
  LOBYTE(v7) = 46;
  v8 = std::string::find(v24, v7, 0LL);
  v9 = v8;
  if ( v8 != -1LL )
  {
    v10 = std::string::substr(v24, v22, 0LL, v8);
    std::string::operator=((__int64)v23, (__int64)v10);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v22);
  }
  v20[0] = 0;
  v11 = std::string::substr(v24, v25, v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11[2];
  if ( v11[3] >= 0x10uLL )
    v11 = (_QWORD *)*v11;
  *(_QWORD *)&v21 = v11;
  *((_QWORD *)&v21 + 1) = v12;
  v22[0] = v21;
  v13 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((void **)v22, v20);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
  if ( v13 >= 0 )
  {
    std::string::string((__int64)v25, (__int64)v23);
    v15 = v20[0];
    v26 = v20[0];
    std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(a4, (__int64)v25);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
    if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x100000LL) )
    {
      v20[0] = v15;
      v19 = v23;
      if ( v23[3] >= (char *)0x10 )
        v19 = (char **)v23[0];
      *(_QWORD *)&v21 = v19;
      *(_QWORD *)&v22[0] = *a2;
      WORD4(v22[0]) = 2 * v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v16,
        byte_1803AF03B,
        v17,
        v18,
        (__int64 *)v22,
        (const wchar_t **)&v21,
        (__int64)v20);
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v24);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A6,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v13);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v24);
    return (unsigned int)v13;
  }
}
