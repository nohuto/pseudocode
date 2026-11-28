/*
 * XREFs of ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x18014EB74
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180156FFC (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(_QWORD *a1, void **a2, _BYTE *a3)
{
  unsigned int i; // esi
  __int64 v7; // rbx
  _QWORD *v8; // r9
  int v9; // edi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int16 v13; // ax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // [rsp+30h] [rbp-40h] BYREF
  __int16 v20; // [rsp+38h] [rbp-38h]
  __m128i v21; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int16 v25; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0;
  v22 = 0LL;
  v23 = 0LL;
  for ( i = 0; i < (unsigned __int64)((__int64)(a1[3] - a1[2]) >> 4); ++i )
  {
    v7 = a1[2] + 16LL * i;
    v8 = *(_QWORD **)v7;
    if ( *(_BYTE *)(*(_QWORD *)v7 + 56LL) )
    {
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 4LL) )
      {
        v17 = *(_QWORD *)(v16 + 104);
        v18 = (_QWORD *)(v16 + 88);
        if ( *(_QWORD *)(v16 + 112) >= 8uLL )
          v18 = (_QWORD *)*v18;
        v21.m128i_i64[0] = (__int64)v18;
        LOWORD(v17) = 2 * v17;
        v21.m128i_i16[4] = v17;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v17,
          (int)&unk_1803A7910,
          (__int64)a3,
          v16,
          v21.m128i_i64);
      }
    }
    else
    {
      if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 4) != 0 && (qword_1803FB288 & 4) == qword_1803FB288 )
      {
        v14 = v8[13];
        v15 = v8 + 11;
        if ( v8[14] >= 8uLL )
          v15 = (_QWORD *)*v15;
        v19 = v15;
        LOWORD(v14) = 2 * v14;
        v20 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v14,
          (int)&unk_1803A78C7,
          (__int64)a3,
          (__int64)v8,
          (__int64 *)&v19);
        v8 = *(_QWORD **)v7;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int128 *))(*v8 + 88LL))(v8, a1[75], &v22);
      if ( v9 < 0 )
      {
        v10 = (_QWORD *)(*(_QWORD *)v7 + 88LL);
        v11 = *(_QWORD *)(*(_QWORD *)v7 + 104LL);
        if ( *(_QWORD *)(*(_QWORD *)v7 + 112LL) >= 8uLL )
          v10 = (_QWORD *)*v10;
        v21.m128i_i64[0] = (__int64)v10;
        v21.m128i_i64[1] = v11;
        std::wstring::assign<std::wstring_view,0>(a2, &v21);
        *a3 = 1;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x389,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v9);
        if ( (_QWORD)v22 )
          std::_Deallocate<16,0>((char *)v22, 2 * ((v23 - (__int64)v22) >> 1));
        return (unsigned int)v9;
      }
    }
    v13 = *(_WORD *)(*(_QWORD *)v7 + 120LL);
    v25 = v13;
    if ( *((_QWORD *)&v22 + 1) == v23 )
    {
      std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        &v22,
        *((_QWORD *)&v22 + 1),
        &v25);
    }
    else
    {
      **((_WORD **)&v22 + 1) = v13;
      *((_QWORD *)&v22 + 1) += 2LL;
    }
  }
  if ( (_QWORD)v22 )
    std::_Deallocate<16,0>((char *)v22, 2 * ((v23 - (__int64)v22) >> 1));
  return 0LL;
}
