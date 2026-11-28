/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C01A03E4
 * Callers:
 *     IppDeleteFromReassemblySet @ 0x1C019BA58 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyTimeout @ 0x1C019C2A4 (IppReassemblyTimeout.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C01A2404 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(_QWORD *P)
{
  __int64 v1; // rsi
  _QWORD *v2; // rdi
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  void *v8; // rcx

  v1 = P[24];
  v2 = P + 23;
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(*v2, v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(P[24], 0LL);
  }
  if ( *v2 )
    FwppDereferencevSwitchNblContext(*v2);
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
