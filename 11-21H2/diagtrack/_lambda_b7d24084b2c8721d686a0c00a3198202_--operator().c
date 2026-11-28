/*
 * XREFs of _lambda_b7d24084b2c8721d686a0c00a3198202_::operator() @ 0x18018FA30
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801901E0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5@Z @ 0x18000441C (--$Write@U-$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@@-$_tlgWriteTe.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18007534C (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x1800F9858 (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801629E4 (--1-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$Destr_ea_1801629E4.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_b7d24084b2c8721d686a0c00a3198202_::operator()(__m128i *a1, char a2)
{
  void *v4; // rax
  void *v5; // rsi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  _BYTE v12[8]; // [rsp+48h] [rbp-49h] BYREF
  _TP_WORK *v13; // [rsp+50h] [rbp-41h] BYREF
  _TP_WORK *v14; // [rsp+58h] [rbp-39h] BYREF
  void *v15; // [rsp+60h] [rbp-31h] BYREF
  __int64 v16; // [rsp+68h] [rbp-29h] BYREF
  __int16 v17; // [rsp+70h] [rbp-21h]
  _BYTE v18[8]; // [rsp+78h] [rbp-19h] BYREF
  __int128 v19; // [rsp+80h] [rbp-11h]
  __int128 v20; // [rsp+90h] [rbp-1h]
  char v21; // [rsp+A0h] [rbp+Fh]
  char v22; // [rsp+A1h] [rbp+10h]
  __int128 v23; // [rsp+A8h] [rbp+17h] BYREF
  __int128 v24; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v21 = a2;
  v22 = 1;
  std::wstring::wstring(&v23, a1);
  v4 = operator new(0x88uLL);
  v18[0] = v21;
  v18[1] = 1;
  v19 = v23;
  v20 = v24;
  *(_QWORD *)&v24 = 0LL;
  *((_QWORD *)&v24 + 1) = 7LL;
  LOWORD(v23) = 0;
  v5 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem((__int64)v4, (__int64)v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                     v5,
                     0LL);
  v14 = ThreadpoolWork;
  if ( !ThreadpoolWork )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2DA,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v7);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4096LL) )
  {
    v15 = v5;
    v13 = ThreadpoolWork;
    v16 = a1->m128i_i64[0];
    v17 = 2 * a1->m128i_i16[4];
    v12[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v8,
      byte_18039A5EC,
      v9,
      v10,
      (__int64)v12,
      &v16,
      (__int64)&v13,
      (__int64)&v15);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>((__int64 *)&v14);
  if ( v5 )
    std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(v11, (wil::details **)v5);
}
