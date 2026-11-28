/*
 * XREFs of _lambda_f5d080925c32cd0da1a75f05bb3d6aa4_::operator() @ 0x1802BE578
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f5d080925c32cd0da1a75f05bb3d6aa4__void_long_::_Do_call @ 0x1802BEB10 (std--_Func_impl_no_alloc__lambda_f5d080925c32cd0da1a75f05bb3d6aa4__void_long_--_Do_call.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000D634 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_f5d080925c32cd0da1a75f05bb3d6aa4_::operator()()
{
  __int16 v0; // dx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 *v3; // r9
  wchar_t *v4; // [rsp+40h] [rbp-18h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  int v6; // [rsp+70h] [rbp+18h] BYREF
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 4LL) )
  {
    v7 = *v3;
    v4 = Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId;
    v5 = v0 + 28;
    v6 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v1,
      (int)&unk_1803F7C5F,
      v2,
      (__int64)v3,
      (__int64 *)&v4,
      &v7,
      (__int64)&v6);
  }
}
