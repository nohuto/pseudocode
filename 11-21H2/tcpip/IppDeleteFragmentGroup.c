/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C01932A0
 * Callers:
 *     IppDeleteFromReassemblySet @ 0x1C018E6E8 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyTimeout @ 0x1C018EF44 (IppReassemblyTimeout.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C0195328 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  void *v8; // rcx

  v1 = P[24];
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(P[23], v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(P[24], 0LL);
  }
  v3 = P[23];
  if ( v3 )
    FwppDereferencevSwitchNblContext(v3);
  IPsecDestroyReassemblyContext(P + 22);
  v4 = (_QWORD *)P[12];
  while ( v4 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    if ( *((_DWORD *)P + 42) == 1 && v5[2] )
    {
      LOBYTE(v6) = KeGetCurrentIrql() == 2;
      NetioDereferenceNetBufferList(v5[2], v6);
    }
    ExFreePoolWithTag(v5, 0);
  }
  v7 = (_QWORD *)P[14];
  while ( v7 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    ExFreePoolWithTag(v8, 0);
  }
  ExFreePoolWithTag(P, 0);
}
