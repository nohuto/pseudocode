/*
 * XREFs of ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801711E4
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800968D8 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18006B50C (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180091F00 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800C28F4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800C28F4.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800C48E8 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180162A94 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x18016B068 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18016B068.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x1802C1934 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  char **v13; // rax
  char **v14; // rcx
  unsigned __int64 v15; // rsi
  char **v16; // rdx
  char **v17; // rdx
  __int128 v18; // [rsp+30h] [rbp-D8h] BYREF
  char *v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  size_t v20; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v21; // [rsp+58h] [rbp-B0h]
  char *v22[4]; // [rsp+60h] [rbp-A8h] BYREF
  char *v23[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h]
  char *v25[4]; // [rsp+A0h] [rbp-68h] BYREF
  char *v26[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( *((_QWORD *)a2 + 1) )
  {
    v5 = a1 + 54;
    v6 = a1[56];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v18 = v5;
    *((_QWORD *)&v18 + 1) = v6;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v25, (__int64)&v18);
    v7 = std::operator+<char>(v26, (__int64)"\"", v25);
    std::operator+<char>((__int64)v23, v7, (__int64)"\":\"");
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v26);
    v8 = std::string::find(a1 + 6, (char *)v23, 0LL);
    if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v10 = v24 + v8;
      LOBYTE(v9) = 34;
      v11 = std::string::find(a1 + 6, v9, v24 + v8);
      v12 = v11;
      if ( v11 == -1 || v11 == a1[8] - 1LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14C,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
          (const char *)0x80070057LL);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
        return 2147942487LL;
      }
      else
      {
        v18 = *a2;
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v19, (__int64)&v18);
        v13 = v19;
        if ( v21 >= 0x10 )
          v13 = (char **)v19[0];
        if ( *(_BYTE *)v13 == 123 )
        {
          v14 = v19;
          if ( v21 >= 0x10 )
            v14 = (char **)v19[0];
          if ( *((_BYTE *)v14 + v20 - 1) == 125 )
          {
            --v10;
            ++v12;
          }
        }
        std::string::substr(a1 + 6, v22, v12, 0xFFFFFFFFFFFFFFFFuLL);
        v15 = a1[8] + v10 + v20 - v12;
        std::string::resize(a1 + 6, v10);
        std::string::reserve((char **)a1 + 6, v15);
        v16 = v19;
        if ( v21 >= 0x10 )
          v16 = (char **)v19[0];
        std::string::append(a1 + 6, v16, v20);
        v17 = v22;
        if ( v22[3] >= (char *)0x10 )
          v17 = (char **)v22[0];
        std::string::append(a1 + 6, v17, (size_t)v22[2]);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v22);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v19);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x148,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)0x80070057LL);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
