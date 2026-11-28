/*
 * XREFs of ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800BAD10
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800B7B58 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180108AC4 (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(_QWORD *a1, void **a2, _BYTE *a3)
{
  unsigned int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  _QWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edi
  __int64 v19; // r8
  _QWORD *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int16 v23; // ax
  __int128 v25; // [rsp+30h] [rbp-79h] BYREF
  __int64 v26; // [rsp+40h] [rbp-69h]
  __m128i v27; // [rsp+48h] [rbp-61h] BYREF
  __int64 v28; // [rsp+58h] [rbp-51h] BYREF
  __int16 v29; // [rsp+60h] [rbp-49h]
  int v30[2]; // [rsp+68h] [rbp-41h] BYREF
  __int16 v31; // [rsp+70h] [rbp-39h]
  __int64 v32; // [rsp+78h] [rbp-31h] BYREF
  __int16 v33; // [rsp+80h] [rbp-29h]
  __int64 v34; // [rsp+88h] [rbp-21h] BYREF
  __int64 v35; // [rsp+98h] [rbp-11h] BYREF
  __int16 v36; // [rsp+A0h] [rbp-9h]
  __int64 v37; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v38; // [rsp+B8h] [rbp+Fh] BYREF
  __int16 v39; // [rsp+C0h] [rbp+17h]
  __int64 v40[3]; // [rsp+C8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  __int16 v42; // [rsp+110h] [rbp+67h] BYREF

  *a3 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v6 = 0;
  v7 = a1[2];
  if ( !((a1[3] - v7) >> 4) )
  {
LABEL_23:
    if ( (_QWORD)v25 )
      std::_Deallocate<16,0>((char *)v25, 2 * ((v26 - (__int64)v25) >> 1));
    return 0LL;
  }
  v8 = 0LL;
  while ( 1 )
  {
    v9 = (_QWORD *)(v7 + 16 * v8);
    if ( (((_WORD)qword_18045929A - 2) & 0xFFFD) != 0 && *(_BYTE *)(*v9 + 16LL) == 1
      || (((_WORD)qword_18045929A - 2) & 0xFFFD) == 0 && !*(_BYTE *)(*v9 + 16LL) )
    {
      if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 4LL) )
      {
        std::wstring::operator std::wstring_view((_QWORD *)(v10 + 88), &v35);
        std::wstring::operator std::wstring_view(v11, &v34);
        v28 = v34;
        v29 = 2 * v36;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v34,
          (int)&unk_1803F218D,
          v12,
          v13,
          &v28);
      }
      goto LABEL_22;
    }
    if ( *(_BYTE *)(*v9 + 56LL) )
    {
      if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 4LL) )
      {
        std::wstring::operator std::wstring_view((_QWORD *)(v19 + 88), &v27);
        std::wstring::operator std::wstring_view(v20, v40);
        v32 = v40[0];
        v33 = 2 * v27.m128i_i16[4];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v40[0],
          (int)&unk_1803F2131,
          v21,
          v22,
          &v32);
      }
      goto LABEL_19;
    }
    if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 4LL) )
    {
      std::wstring::operator std::wstring_view((_QWORD *)(v14 + 88), &v38);
      std::wstring::operator std::wstring_view(v15, &v37);
      *(_QWORD *)v30 = v37;
      v31 = 2 * v39;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v37,
        (int)&unk_1803F20E8,
        v16,
        v17,
        (__int64 *)v30);
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)*v9 + 88LL))(*v9, a1[75], &v25);
    if ( v18 < 0 )
      break;
LABEL_19:
    v23 = *(_WORD *)(*v9 + 120LL);
    v42 = v23;
    if ( *((_QWORD *)&v25 + 1) == v26 )
    {
      std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        &v25,
        *((_QWORD *)&v25 + 1),
        &v42);
    }
    else
    {
      **((_WORD **)&v25 + 1) = v23;
      *((_QWORD *)&v25 + 1) += 2LL;
    }
LABEL_22:
    ++v6;
    v7 = a1[2];
    v8 = v6;
    if ( v6 >= (unsigned __int64)((a1[3] - v7) >> 4) )
      goto LABEL_23;
  }
  std::wstring::operator std::wstring_view((_QWORD *)(*v9 + 88LL), &v27);
  std::wstring::assign<std::wstring_view,0>(a2, &v27);
  *a3 = 1;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x393,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)(unsigned int)v18);
  if ( (_QWORD)v25 )
    std::_Deallocate<16,0>((char *)v25, 2 * ((v26 - (__int64)v25) >> 1));
  return (unsigned int)v18;
}
