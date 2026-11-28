/*
 * XREFs of PciBus_HandleDirectedDripsTransitions @ 0x1C0017D3C
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x1C0017640 (PciBusSystemPowerCompletion.c)
 *     PciBus_SendDx @ 0x1C0019168 (PciBus_SendDx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciBus_HandleDirectedDripsTransitions(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  void (__fastcall *v5)(_QWORD, __int64); // rax
  void (__fastcall *v6)(_QWORD, _QWORD); // rax

  v3 = *(_DWORD *)(a2 + 8);
  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( (v3 & 0x800000) != 0 && _bittest64((const signed __int64 *)(a1 + 728), 0x22u) && a3 == 1 )
    {
      v6 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 912);
      if ( v6 )
        v6(*(_QWORD *)(a1 + 888), 0LL);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFBFFFFFFFFuLL);
    }
  }
  else if ( *(_DWORD *)(a2 + 24) == 5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFBFFFFFFFFuLL);
    if ( (v3 & 0x800000) != 0 && (*(_QWORD *)(a1 + 728) & 0x280000000LL) == 0x280000000LL && a3 == 4 )
    {
      v5 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 912);
      if ( v5 )
      {
        LOBYTE(a2) = 1;
        v5(*(_QWORD *)(a1 + 888), a2);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400000000uLL);
      }
    }
  }
}
