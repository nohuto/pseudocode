/*
 * XREFs of ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z @ 0x1802EBFC8
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180011F00 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x180013C60 (TryToResetToRecommendedApp.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18026EA50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1804CE90C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801161B4 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U4@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@655@Z @ 0x1802E6F44 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1802EE408 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802EE8F0 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
        DefaultAssocTelemetry::ResetToRecommendedApp *this,
        const unsigned __int16 *a2,
        char a3,
        char a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  __int64 v10; // rcx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v14; // rax
  char v15; // [rsp+68h] [rbp+7h] BYREF
  DWORD v16; // [rsp+6Ch] [rbp+Bh] BYREF
  __int64 v17; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+17h] BYREF
  __int64 v19; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+88h] [rbp+27h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+57h] BYREF

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v11 = wil::details::static_lazy<DefaultAssocLogging>::get(
          v10,
          _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  v12 = *(_DWORD **)(v11 + 8);
  if ( *v12 > 5u && tlgKeywordOn(*(_QWORD *)(v11 + 8), 0x400000000000LL) )
  {
    v17 = (__int64)a6;
    v18 = (__int64)a5;
    LOBYTE(v21) = a4;
    v15 = a3;
    v19 = (__int64)a2;
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0x1000000LL;
    v16 = CurrentThreadId;
    v14 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (__int64)v12,
      (unsigned __int8 *)dword_180697388,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v14,
      (__int64)&v20,
      (__int64)&v16,
      (const WCHAR **)&v19,
      (__int64)&v15,
      (__int64)&v21,
      (const WCHAR **)&v18,
      (const WCHAR **)&v17);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::ResetToRecommendedApp *)((char *)this + 8));
}
