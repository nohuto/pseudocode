/*
 * XREFs of CloseSocketForPartition @ 0x1C01CF688
 * Callers:
 *     PtClientUninitialize @ 0x1C01CD488 (PtClientUninitialize.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF__guid_ @ 0x1C01CE588 (WPP_SF__guid_.c)
 *     FseCloseConnectionSocket @ 0x1C01D00E4 (FseCloseConnectionSocket.c)
 */

void __fastcall CloseSocketForPartition(__int64 a1)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  bool v4; // zf
  KIRQL v5; // r12
  bool v6; // bp
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  KIRQL v10; // al

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
  v2 = *(_QWORD *)(a1 + 104);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  v4 = *(_DWORD *)(a1 + 112) == 2;
  v5 = v3;
  *(_DWORD *)(a1 + 112) = 2;
  v6 = v4;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 80));
  *(_BYTE *)(v2 + 64) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
  KeSetEvent((PRKEVENT)(v2 + 216), 0, 0);
  v7 = *(_QWORD *)(v2 + 32);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 80));
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v5);
  if ( v7 )
  {
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
          a1 + 24);
      FseCloseConnectionSocket(*(_QWORD *)(a1 + 104));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
        a1 + 24);
    KeWaitForSingleObject((PVOID)(v2 + 176), Executive, 0, 0, 0LL);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
  }
  v8 = *(_QWORD *)(a1 + 104) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(v8 + 8))();
  v9 = *(_QWORD *)(a1 + 104) + 8LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9, 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(v9 + 8))();
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  *(_QWORD *)(a1 + 104) = 0LL;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v10);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
}
