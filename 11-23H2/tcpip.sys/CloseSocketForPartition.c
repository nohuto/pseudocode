/*
 * XREFs of CloseSocketForPartition
 * Callers:
 *     PtClientUninitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FseCloseConnectionSocket
 *     WPP_SF__guid_
 */

void __fastcall CloseSocketForPartition(__int64 a1)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  bool v4; // zf
  KIRQL v5; // r12
  bool v6; // bp
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // al

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids, a1 + 24);
  }
  v2 = *(_QWORD *)(a1 + 104);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  v4 = *(_DWORD *)(a1 + 112) == 2;
  v5 = v3;
  *(_DWORD *)(a1 + 112) = 2;
  v6 = v4;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 80));
  *(_BYTE *)(v2 + 64) = 1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids, a1 + 24);
  }
  KeSetEvent((PRKEVENT)(v2 + 216), 0, 0);
  v7 = *(_QWORD *)(v2 + 32);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 80));
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v5);
  if ( v7 )
  {
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF__guid_(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
          a1 + 24);
      }
      FseCloseConnectionSocket(*(_QWORD *)(a1 + 104), v8);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF__guid_(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
        a1 + 24);
    }
    KeWaitForSingleObject((PVOID)(v2 + 176), Executive, 0, 0, 0LL);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids, a1 + 24);
  }
  v9 = *(_QWORD *)(a1 + 104) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(void))(v9 + 8))();
  }
  v10 = *(_QWORD *)(a1 + 104) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(void))(v10 + 8))();
  }
  v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  *(_QWORD *)(a1 + 104) = 0LL;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v11);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids, a1 + 24);
  }
}
