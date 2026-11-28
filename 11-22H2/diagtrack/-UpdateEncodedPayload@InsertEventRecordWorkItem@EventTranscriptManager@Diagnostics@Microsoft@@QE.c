/*
 * XREFs of ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801319D8
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F7524 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18001BFE0 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180055820 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18005646C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006E560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18011713C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180131420 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131420.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180163660 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x1801B8C68 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
        _QWORD *a1,
        __int128 *a2)
{
  void *v5; // rax
  char **v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r9
  char *v9; // rsi
  char *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  char **v13; // rax
  char **v14; // rcx
  unsigned __int64 v15; // rdi
  char **v16; // rdx
  char **v17; // rdx
  __int128 v18; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-D8h] BYREF
  char *v20[2]; // [rsp+50h] [rbp-C8h] BYREF
  size_t v21; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v22; // [rsp+68h] [rbp-B0h]
  char *v23[4]; // [rsp+70h] [rbp-A8h] BYREF
  char *v24[4]; // [rsp+90h] [rbp-88h] BYREF
  char *v25[4]; // [rsp+B0h] [rbp-68h] BYREF
  char *v26[4]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  if ( *((_QWORD *)a2 + 1) )
  {
    v18 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 56, &v19);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v25, (__int64)&v18);
    v5 = std::operator+<char>(v26, (__int64)"\"", v25);
    std::operator+<char>(v24, v5, (__int64)"\":\"");
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v26);
    v6 = (char **)(a1 + 6);
    v7 = std::string::find(a1 + 6, v24, 0LL);
    if ( ((v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v9 = &v24[2][v7];
      v10 = (char *)(a1 + 6);
      if ( a1[9] >= 0x10uLL )
        v10 = *v6;
      LOBYTE(v8) = 34;
      v11 = std::_Traits_find_ch<std::char_traits<char>>(v10, a1[8], v9, v8);
      v12 = v11;
      if ( v11 == -1 || v11 == a1[8] - 1LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x174,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
          (const char *)0x80070057LL);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v24);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
        return 2147942487LL;
      }
      else
      {
        v18 = *a2;
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v20, (__int64)&v18);
        v13 = v20;
        if ( v22 >= 0x10 )
          v13 = (char **)v20[0];
        if ( *(_BYTE *)v13 == 123 )
        {
          v14 = v20;
          if ( v22 >= 0x10 )
            v14 = (char **)v20[0];
          if ( *((_BYTE *)v14 + v21 - 1) == 125 )
          {
            --v9;
            ++v12;
          }
        }
        std::string::substr(a1 + 6, v23, v12, 0xFFFFFFFFFFFFFFFFuLL);
        v15 = (unsigned __int64)&v9[v21 + a1[8] - v12];
        std::string::resize(v6, (unsigned __int64)v9, 0);
        std::string::reserve(v6, v15);
        v16 = v20;
        if ( v22 >= 0x10 )
          v16 = (char **)v20[0];
        std::string::append(v6, v16, v21);
        v17 = v23;
        if ( v23[3] >= (char *)0x10 )
          v17 = (char **)v23[0];
        std::string::append(v6, v17, (size_t)v23[2]);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v24);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)0x80070057LL);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v24);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
