/*
 * XREFs of D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x1C002B380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_qsd @ 0x1C00129FC (WPP_RECORDER_SF_qsd.c)
 */

__int64 __fastcall D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport(__int64 a1, _BYTE *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  const char *v6; // rdx
  int v8; // [rsp+20h] [rbp-28h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 232) + 504LL))(*(_QWORD *)(*(_QWORD *)(a1 + 232) + 456LL));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = "TRUE";
    if ( !*a2 )
      v6 = "FALSE";
    WPP_RECORDER_SF_qsd(*(_QWORD *)(a1 + 392), (__int64)v6, v5, 0x4Cu, v8);
  }
  return v4;
}
