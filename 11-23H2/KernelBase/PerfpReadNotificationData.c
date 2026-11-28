/*
 * XREFs of PerfpReadNotificationData @ 0x180167054
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800F689C (PerfpAddOrRemoveCounter.c)
 *     PerfpEnumerateInstances @ 0x180166530 (PerfpEnumerateInstances.c)
 *     PerfpGetOrCreateQuery @ 0x180166AA0 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     PcwpSendIoctl @ 0x1800753FC (PcwpSendIoctl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

ULONG __fastcall PerfpReadNotificationData(__int64 a1, ULONG a2, _QWORD *a3, ULONG *a4)
{
  void *v4; // rbx
  ULONG v5; // esi
  ULONG i; // edi
  int v10; // edi
  ULONG result; // eax
  __int64 InputBuffer[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  LODWORD(v13) = a2;
  v5 = 0;
  for ( i = a2; ; i = v13 )
  {
    if ( i > v5 )
    {
      if ( v4 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)(a1 + 176) + 40LL))(
          v4,
          *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
      v4 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 176) + 32LL))(
                     i,
                     *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
      if ( !v4 )
        return 14;
      v5 = i;
    }
    InputBuffer[0] = *(_QWORD *)(a1 + 168);
    v10 = PcwpSendIoctl(0x224027u, InputBuffer, 8u, v4, v5, &v13);
    if ( v10 != -2147483643 )
      break;
  }
  if ( v10 >= 0 )
  {
    *a3 = v4;
    result = 0;
    *a4 = v5;
  }
  else
  {
    if ( v4 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)(a1 + 176) + 40LL))(
        v4,
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
    return RtlNtStatusToDosError(v10);
  }
  return result;
}
