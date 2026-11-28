/*
 * XREFs of _UcxEndpointNeedToCancelTransfers @ 0x1C000EA90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C001979C (Endpoint_TryToCallEvtEndpointOkToCancelTransfers.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall UcxEndpointNeedToCancelTransfers(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // edx
  __int64 v5; // rdi
  _UNKNOWN **result; // rax
  __int64 v7; // rbx
  __int64 v8; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002AA88);
  v5 = v3;
  if ( !*(_BYTE *)(v3 + 765) )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(v3 + 136))(a2);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 752), 2, 0) )
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF_q(
                            WPP_GLOBAL_Control->DeviceExtension,
                            v4,
                            2,
                            19,
                            (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
                            a2);
    }
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      a2,
      UcxEndpointNeedToCancelTransfers,
      1414LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    v7 = *(_QWORD *)(v5 + 72);
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(v7 + 264),
           off_1C002A8C0);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v8 + 424))(
      *(_QWORD *)(v8 + 416),
      *(_QWORD *)(v7 + 40),
      a2,
      *(unsigned __int8 *)(v5 + 758),
      *(_DWORD *)(v7 + 4LL * *(unsigned int *)(v7 + 280) + 284));
    return (_UNKNOWN **)Endpoint_TryToCallEvtEndpointOkToCancelTransfers(v5);
  }
  return result;
}
