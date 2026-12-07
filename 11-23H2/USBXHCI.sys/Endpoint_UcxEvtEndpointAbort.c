/*
 * XREFs of Endpoint_UcxEvtEndpointAbort
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqd
 */

int __fastcall Endpoint_UcxEvtEndpointAbort(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi
  _UNKNOWN **v7; // rax
  unsigned int i; // ebp
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v11[4]; // [rsp+28h] [rbp-30h]
  char v12[4]; // [rsp+30h] [rbp-28h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00651A8);
  v5 = v3;
  if ( *(_BYTE *)(v3 + 37) )
  {
    v6 = *(_QWORD *)(v3 + 136);
    *(_DWORD *)(v6 + 16) = *(_DWORD *)(v6 + 8);
    v7 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = WPP_RECORDER_SF_ddqd(*(PVOID *)(v5 + 80), 4u, v4, 0x27u, MessageGuid);
    }
    for ( i = 1; i <= *(_DWORD *)(v6 + 8); ++i )
    {
      LODWORD(v7) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64))(WdfFunctions_01023 + 3344))(
                      WdfDriverGlobals,
                      *(_QWORD *)(*(_QWORD *)(104LL * (i - 1) + *(_QWORD *)(v5 + 136) + 48) + 72LL),
                      &Endpoint_WdfEvtAbortComplete,
                      a2);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = *(_DWORD *)(v3 + 144);
      *(_DWORD *)v11 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(v3 + 80),
        4u,
        0xDu,
        0x28u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(_DWORD *)v11,
        *(_DWORD *)v12,
        a2);
    }
    LODWORD(v7) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64))(WdfFunctions_01023 + 3344))(
                    WdfDriverGlobals,
                    *(_QWORD *)(*(_QWORD *)(v5 + 88) + 72LL),
                    &Endpoint_WdfEvtAbortComplete,
                    a2);
  }
  return (int)v7;
}
