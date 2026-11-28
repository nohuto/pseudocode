/*
 * XREFs of ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180120DE8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::MetadataEngine::IsTriggerApplicableToMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v3; // r14
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi

  if ( !*((_BYTE *)a2 + 273) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    return 0;
  }
  if ( *((_BYTE *)a2 + 274) >= 2u )
    return 0;
  v3 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 96LL))(v3);
  v5 = 2 * (v4 & *((_QWORD *)this + 21));
  v6 = *((_QWORD *)this + 18);
  v7 = *(_QWORD *)(v6 + 16 * (v4 & *((_QWORD *)this + 21)) + 8);
  v8 = *((_QWORD *)this + 16);
  if ( v7 == v8 )
  {
LABEL_8:
    v7 = v8;
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 8 * v5);
    while ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, *(_QWORD *)(v7 + 16)) )
    {
      if ( v7 == v9 )
        goto LABEL_7;
      v7 = *(_QWORD *)(v7 + 8);
    }
    if ( !v7 )
    {
LABEL_7:
      v8 = *((_QWORD *)this + 16);
      goto LABEL_8;
    }
    v8 = *((_QWORD *)this + 16);
  }
  return v7 != v8;
}
