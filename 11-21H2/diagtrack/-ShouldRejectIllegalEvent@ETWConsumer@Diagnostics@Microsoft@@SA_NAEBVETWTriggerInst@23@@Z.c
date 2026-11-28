/*
 * XREFs of ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x180122064
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(
        const struct Microsoft::Diagnostics::ETWTriggerInst *a1)
{
  ULONGLONG v3; // rdi
  _QWORD *v4; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-9h]
  void *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v8; // [rsp+58h] [rbp+Fh]
  int v9; // [rsp+5Ch] [rbp+13h]
  void *v10; // [rsp+60h] [rbp+17h]
  int v11; // [rsp+68h] [rbp+1Fh]
  int v12; // [rsp+6Ch] [rbp+23h]
  _DWORD *v13; // [rsp+70h] [rbp+27h]
  int v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+7Ch] [rbp+33h]
  _QWORD *v16; // [rsp+80h] [rbp+37h]
  _DWORD v17[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 32LL))(a1) != -1 )
    return 0;
  if ( (unsigned int)dword_1803FB270 > 2 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
  {
    v3 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 56LL))(a1)
                   + 32);
    EventDescriptor.Keyword = v3;
    v4 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 56LL))(a1)
                  + 16);
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    v13 = v17;
    v14 = 2;
    v15 = 0;
    v16 = v4;
    v17[0] = (unsigned __int16)(2 * v3);
    v17[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 1LL;
    UserData = off_1803FB278;
    v8 = *(unsigned __int16 *)off_1803FB278;
    v9 = 2;
    v10 = &unk_1803ABA90;
    v11 = 66;
    v12 = 1;
    v6 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return 1;
}
