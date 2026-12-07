/*
 * XREFs of PciDestroyRootBus
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ExpressDestroyRootComplex
 */

void __fastcall PciDestroyRootBus(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  void (__fastcall *v6)(_QWORD); // rax

  v2 = *(_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(v2 + 1248) )
  {
    KeSetEvent((PRKEVENT)(v2 + 1432), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a1 + 136) + 1248LL), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 136) + 1248LL));
  }
  v3 = *(char **)(*(_QWORD *)(a1 + 136) + 24LL);
  if ( v3 )
  {
    ExpressDestroyRootComplex(v3);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL);
  if ( v4 && (PciSystemWideHackFlags & 8) == 0 )
  {
    RtlClearBits(
      (PRTL_BITMAP)(v4 + 40),
      (unsigned __int8)*(_DWORD *)(a1 + 292),
      (unsigned __int8)*(_DWORD *)(a1 + 296) - (unsigned __int8)*(_DWORD *)(a1 + 292) + 1);
  }
  v5 = *(_QWORD **)(*(_QWORD *)(a1 + 136) + 32LL);
  v6 = (void (__fastcall *)(_QWORD))v5[3];
  if ( v6 )
  {
    v6(v5[1]);
  }
  ExFreePoolWithTag(v5, 'BicP');
  ExFreePoolWithTag(*(PVOID *)(a1 + 136), 'BicP');
  *(_QWORD *)(a1 + 136) = 0LL;
}
