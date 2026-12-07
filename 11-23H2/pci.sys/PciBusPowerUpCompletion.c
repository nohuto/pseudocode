/*
 * XREFs of PciBusPowerUpCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ExpressBridgePowerUp
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     PciProgramHtMsiMapCapability
 */

__int64 __fastcall PciBusPowerUpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  __int64 i; // rbx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  void (__fastcall *v13)(_QWORD, _QWORD, __int64); // rax
  __int64 v14; // rax
  __int64 v15; // rcx

  *(LARGE_INTEGER *)(a3 + 592) = KeQueryPerformanceCounter(0LL);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(v5 + 3) |= 1u;
  }
  v6 = *(_DWORD *)(v5 + 24);
  v7 = *(_QWORD *)(a3 + 144);
  *(_DWORD *)(a3 + 356) = v6;
  if ( !v7 )
  {
    for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( v6 == 1 && *(_BYTE *)(i + 59) )
      {
        if ( _bittest64((const signed __int64 *)(i + 1432), 0x29u) )
        {
          PciProgramHtMsiMapCapability(i);
          v6 = *(_DWORD *)(a3 + 356);
        }
      }
    }
    return 0LL;
  }
  if ( v6 != 1 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(v7 + 992);
  if ( !v10 || (v11 = ExpressBridgePowerUp(v10), v11 >= 0) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)(a3 + 144);
  if ( v12 )
  {
    v13 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(v12 + 1072);
    if ( v13 )
    {
      v13(*(_QWORD *)(v12 + 1024), 0LL, 1LL);
    }
  }
  v14 = *(_QWORD *)(a3 + 144);
  if ( v14 && *(_BYTE *)(v14 + 12) == 2 )
  {
    v15 = *(_QWORD *)(v14 + 992);
    if ( v15 )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(v15);
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x100uLL);
    KeSetEvent((PRKEVENT)(a3 + 600), 0, 0);
  }
  return (unsigned int)v11;
}
