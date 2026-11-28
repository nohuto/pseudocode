/*
 * XREFs of PciBus_SurpriseRemoval @ 0x1C006A6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C00208A4 (ExpressBridgeDisableInterrupts.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C006DE34 (ExpressBridgeDisconnectInterrupt.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  void (__fastcall *v6)(_QWORD, __int64); // rax
  __int64 v7; // rax
  _DWORD *v8; // rcx

  result = PciBeginStateTransition(a3, 4LL);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4LL);
    if ( (*(_BYTE *)(a3 + 728) & 0x40) != 0 && !*(_DWORD *)(a3 + 640) )
    {
      v6 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 912);
      if ( v6 )
      {
        LOBYTE(v5) = 1;
        v6(*(_QWORD *)(a3 + 888), v5);
      }
    }
    v7 = *(_QWORD *)(a3 + 144);
    if ( v7 )
    {
      v8 = *(_DWORD **)(v7 + 992);
      if ( v8 )
      {
        ExpressBridgeDisableInterrupts(v8);
        ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 992LL));
      }
    }
    return PciBeginStateTransition(a3, 2LL);
  }
  return result;
}
