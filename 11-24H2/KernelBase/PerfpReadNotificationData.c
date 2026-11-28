/*
 * XREFs of PerfpReadNotificationData @ 0x18009A148
 * Callers:
 *     PerfpGetOrCreateQuery @ 0x18009822C (PerfpGetOrCreateQuery.c)
 *     PerfpEnumerateInstances @ 0x180099248 (PerfpEnumerateInstances.c)
 *     PerfpAddOrRemoveCounter @ 0x18009B078 (PerfpAddOrRemoveCounter.c)
 * Callees:
 *     PcwpSendIoctl @ 0x18009A51C (PcwpSendIoctl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

ULONG __fastcall PerfpReadNotificationData(__int64 a1, ULONG a2, _QWORD *a3, ULONG *a4)
{
  void *v4; // rbx
  ULONG v5; // esi
  ULONG i; // edi
  int v10; // eax
  NTSTATUS v11; // edi
  ULONG result; // eax
  __int64 InputBuffer[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  LODWORD(v14) = a2;
  v5 = 0;
  for ( i = a2; ; i = v14 )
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
    v10 = PcwpSendIoctl(0x224027u, InputBuffer, 8u, v4, v5, (__int64)&v14);
    v11 = v10;
    if ( v10 != -2147483643 )
      break;
  }
  if ( v10 < 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)(a1 + 176) + 40LL))(
        v4,
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
    return RtlNtStatusToDosError(v11);
  }
  else
  {
    *a3 = v4;
    result = 0;
    *a4 = v5;
  }
  return result;
}
