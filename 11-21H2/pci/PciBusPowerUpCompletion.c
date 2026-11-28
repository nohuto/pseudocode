/*
 * XREFs of PciBusPowerUpCompletion @ 0x1C0018220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgePowerUp @ 0x1C001F7B8 (ExpressBridgePowerUp.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0025258 (PciProgramHtMsiMapCapability.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0026270 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBusPowerUpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  __int64 i; // rbx
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  void (__fastcall *v13)(_QWORD, _QWORD, __int64); // r9

  *(LARGE_INTEGER *)(a3 + 592) = KeQueryPerformanceCounter(0LL);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v5 + 3) |= 1u;
  v6 = *(_DWORD *)(v5 + 24);
  v7 = *(_QWORD *)(a3 + 144);
  *(_DWORD *)(a3 + 356) = v6;
  if ( !v7 )
  {
    for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( *(_DWORD *)(a3 + 356) == 1 && *(_BYTE *)(i + 59) )
      {
        if ( _bittest64((const signed __int64 *)(i + 1432), 0x29u) )
          PciProgramHtMsiMapCapability(i);
      }
    }
    return 0LL;
  }
  if ( v6 != 1 )
    return 0LL;
  if ( !*(_QWORD *)(v7 + 936) || (v10 = ExpressBridgePowerUp(), v10 >= 0) )
    v10 = 0;
  v11 = *(_QWORD *)(a3 + 144);
  v12 = v11;
  if ( v11 )
  {
    v13 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(v11 + 1016);
    if ( !v13 )
      goto LABEL_21;
    v13(*(_QWORD *)(v11 + 968), 0LL, 1LL);
    v12 = *(_QWORD *)(a3 + 144);
  }
  if ( v12 )
  {
LABEL_21:
    if ( *(_BYTE *)(v12 + 12) == 2 )
    {
      if ( *(_QWORD *)(v12 + 936) )
        ExpressDownstreamSwitchPortEnableInterrupts();
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x100uLL);
      KeSetEvent((PRKEVENT)(a3 + 600), 0, 0);
    }
  }
  return (unsigned int)v10;
}
