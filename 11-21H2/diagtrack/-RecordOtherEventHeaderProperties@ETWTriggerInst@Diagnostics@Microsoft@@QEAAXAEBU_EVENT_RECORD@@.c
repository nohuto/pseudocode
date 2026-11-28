/*
 * XREFs of ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x180028C34
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800291C8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18007FBF4 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct UtcJsonEtwReader *a3,
        unsigned __int8 a4)
{
  const struct UtcJsonEtwReader *v4; // r10
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  unsigned __int16 i; // si
  __int64 v10; // rbx
  LPWSTR StringSid; // [rsp+40h] [rbp+8h] BYREF

  v4 = a3;
  *((_DWORD *)this + 157) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 156) = *((_DWORD *)a2 + 3);
  LOBYTE(a3) = *((_BYTE *)a3 + 32);
  v7 = utl::_ScaleCompute(*((utl **)a2 + 2), *((_QWORD *)v4 + 3), (unsigned __int64)a3, a4);
  *((_QWORD *)this + 32) = *(_QWORD *)(v8 + 16) + v7;
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v10 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v10 + 2) == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v10 + 6) - 12) <= 0x38u )
      {
        StringSid = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          &StringSid,
          0LL);
        if ( ConvertSidToStringSidW(*(PSID *)(v10 + 8), &StringSid) )
          std::wstring::assign((char *)this + 288, StringSid);
        if ( StringSid )
          LocalFree(StringSid);
      }
    }
    else if ( *(_WORD *)(v10 + 2) == 10 )
    {
      if ( *(_WORD *)(v10 + 6) == 8 )
        *((_QWORD *)this + 91) = **(_QWORD **)(v10 + 8);
    }
    else if ( *(_WORD *)(v10 + 2) == 13 && *(_WORD *)(v10 + 6) == 8 )
    {
      *((_QWORD *)this + 77) = **(_QWORD **)(v10 + 8);
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(this);
}
