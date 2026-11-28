/*
 * XREFs of ??$make_shared@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18020A34C
 * Callers:
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x18020AFE0 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020A4D4 (--0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationDataRequest,std::wstring &>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF
  _DWORD *v7; // [rsp+60h] [rbp+8h]

  v7 = operator new(0x58uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationDataRequest>::`vftable';
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v6);
  Microsoft::Diagnostics::EscalationDataRequest::EscalationDataRequest(v7 + 4, &v5);
  *a1 = v7 + 4;
  a1[1] = v7;
  return a1;
}
