/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0002780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008990 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, char a2)
{
  void (__fastcall *v4)(_QWORD); // rax
  int v5; // eax
  bool v6; // zf
  int v7; // esi
  int v8; // eax
  struct _IO_WORKITEM *v9; // rsi

  if ( *(_DWORD *)(a1 + 1148) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        4u,
        6u,
        0x2Eu,
        (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
        a1);
    }
  }
  else
  {
    v4 = *(void (__fastcall **)(_QWORD))(a1 + 1320);
    if ( v4 )
      v4(*(_QWORD *)(a1 + 1296));
    v5 = *(_DWORD *)(a1 + 1148);
    v6 = a2 == 0;
    v7 = 3;
    if ( v6 )
    {
      if ( v5 == 3 )
        PciBus_PowerReference(*(_QWORD *)(a1 + 144), 0LL);
      v8 = 1;
      v7 = 2;
    }
    else
    {
      if ( v5 != 3 )
        PciBus_PowerDereference(*(_QWORD *)(a1 + 144), 0LL);
      v8 = 2;
    }
    *(_DWORD *)(a1 + 1148) = v7;
    *(_DWORD *)(a1 + 1360) = v8;
    v9 = *(struct _IO_WORKITEM **)(a1 + 1888);
    if ( v9 )
    {
      _m_prefetchw((const void *)(a1 + 1896));
      if ( !(unsigned __int8)_InterlockedOr((volatile signed __int32 *)(a1 + 1896), 1u) )
      {
        if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 160), 0LL, File, 1u, 0x20u) < 0 )
          _InterlockedExchange((volatile __int32 *)(a1 + 1896), 0);
        else
          IoQueueWorkItem(v9, PciD3ColdPropertyUpdateWorker, DelayedWorkQueue, 0LL);
      }
    }
  }
}
