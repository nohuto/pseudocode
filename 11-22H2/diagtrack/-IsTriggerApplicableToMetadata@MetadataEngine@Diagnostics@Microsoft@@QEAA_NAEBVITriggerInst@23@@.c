/*
 * XREFs of ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800CF430
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::MetadataEngine::IsTriggerApplicableToMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char v3; // di
  __int64 v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbp

  v3 = 0;
  if ( !*((_BYTE *)a2 + 289) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    return 0;
  }
  if ( *((_BYTE *)a2 + 290) >= 2u )
    return 0;
  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v5 = 2 * ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4) & *((_QWORD *)this + 21));
  v6 = *((_QWORD *)this + 18);
  v7 = *(_QWORD *)(v6 + 8 * v5 + 8);
  if ( v7 == *((_QWORD *)this + 16) )
  {
LABEL_8:
    v7 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(v6 + 8 * v5);
    while ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *(_QWORD *)(v7 + 16)) )
    {
      if ( v7 == v8 )
        goto LABEL_8;
      v7 = *(_QWORD *)(v7 + 8);
    }
  }
  if ( v7 )
  {
    if ( v7 != *((_QWORD *)this + 16) )
      return 1;
  }
  return v3;
}
