/*
 * XREFs of _lambda_3b9c31efaa30b744304058ea16d1c29d_::operator() @ 0x1801819B8
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180182314 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5@Z @ 0x180002F28 (--$Write@U-$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@@-$_tlgWriteTe.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18005506C (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x1800AD0F8 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x180115A54 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_3b9c31efaa30b744304058ea16d1c29d_::operator()(__m128i *a1, char a2)
{
  void *v4; // rsi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _BYTE v11[8]; // [rsp+48h] [rbp-39h] BYREF
  void *v12; // [rsp+50h] [rbp-31h] BYREF
  _TP_WORK *v13; // [rsp+58h] [rbp-29h] BYREF
  __int64 v14; // [rsp+60h] [rbp-21h] BYREF
  __int16 v15; // [rsp+68h] [rbp-19h]
  _BYTE v16[8]; // [rsp+70h] [rbp-11h] BYREF
  __int128 v17; // [rsp+78h] [rbp-9h]
  __int128 v18; // [rsp+88h] [rbp+7h]
  char v19; // [rsp+98h] [rbp+17h]
  char v20; // [rsp+99h] [rbp+18h]
  __int128 v21; // [rsp+A0h] [rbp+1Fh] BYREF
  __int128 v22; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v19 = a2;
  v20 = 1;
  std::wstring::wstring(&v21, a1);
  v13 = (_TP_WORK *)operator new(0x88uLL);
  v16[0] = v19;
  v16[1] = 1;
  v17 = v21;
  v18 = v22;
  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 7LL;
  LOWORD(v21) = 0;
  v4 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem((__int64)v13, (__int64)v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v21);
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                     v4,
                     0LL);
  if ( !ThreadpoolWork )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2DB,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v6);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 4096LL) )
  {
    v12 = v4;
    v13 = ThreadpoolWork;
    v14 = a1->m128i_i64[0];
    v15 = 2 * a1->m128i_i16[4];
    v11[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v7,
      (int)&unk_1803E0A0A,
      v8,
      v9,
      (__int64)v11,
      &v14,
      (__int64)&v13,
      (__int64)&v12);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  wil::details::DestroyThreadPoolWork<1>::Destroy(ThreadpoolWork);
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(v10, (wil::details **)v4);
}
