/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, char a2)
{
  void (__fastcall *v4)(_QWORD); // rax
  int v5; // eax
  bool v6; // zf
  int v7; // esi
  int v8; // eax
  _IO_WORKITEM *v9; // rsi

  if ( *(_DWORD *)(a1 + 1148) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        4u,
        6u,
        0x2Eu,
        (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
        a1);
    }
  }
  else
  {
    v4 = *(void (__fastcall **)(_QWORD))(a1 + 1320);
    if ( v4 )
    {
      v4(*(_QWORD *)(a1 + 1296));
    }
    v5 = *(_DWORD *)(a1 + 1148);
    v6 = a2 == 0;
    v7 = 3;
    if ( v6 )
    {
      if ( v5 == 3 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 144), 0);
      }
      v8 = 1;
      v7 = 2;
    }
    else
    {
      if ( v5 != 3 )
      {
        PciBus_PowerDereference(*(_QWORD *)(a1 + 144), 0);
      }
      v8 = 2;
    }
    *(_DWORD *)(a1 + 1148) = v7;
    *(_DWORD *)(a1 + 1360) = v8;
    v9 = *(_IO_WORKITEM **)(a1 + 1888);
    if ( v9 )
    {
      _m_prefetchw((const void *)(a1 + 1896));
      if ( !(unsigned __int8)_InterlockedOr((volatile signed __int32 *)(a1 + 1896), 1u) )
      {
        if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 160), 0LL, File, 1u, 0x20u) < 0 )
        {
          _InterlockedExchange((volatile __int32 *)(a1 + 1896), 0);
        }
        else
        {
          IoQueueWorkItem(v9, (PIO_WORKITEM_ROUTINE)PciD3ColdPropertyUpdateWorker, DelayedWorkQueue, 0LL);
        }
      }
    }
  }
}
