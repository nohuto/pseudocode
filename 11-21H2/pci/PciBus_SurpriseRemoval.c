/*
 * XREFs of PciBus_SurpriseRemoval @ 0x1C00693A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C001EE3C (ExpressBridgeDisableInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C006C2D8 (ExpressBridgeDisconnectInterrupt.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  void (__fastcall *v6)(_QWORD, __int64); // rax
  __int64 v7; // rax
  _DWORD *v8; // rcx

  result = PciBeginStateTransition(a3, 4);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4);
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
      v8 = *(_DWORD **)(v7 + 936);
      if ( v8 )
      {
        ExpressBridgeDisableInterrupts(v8);
        ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 936LL));
      }
    }
    return PciBeginStateTransition(a3, 2);
  }
  return result;
}
