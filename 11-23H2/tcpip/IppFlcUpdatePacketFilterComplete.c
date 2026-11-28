/*
 * XREFs of IppFlcUpdatePacketFilterComplete @ 0x1C017F400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppFlcUpdatePacketFilterComplete(__int64 a1)
{
  _QWORD *v1; // rbx
  void (__fastcall *v2)(_QWORD, _QWORD, _QWORD); // rax

  v1 = *(_QWORD **)(a1 + 8);
  v2 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))v1[2];
  if ( v2 )
    v2(v1[1], *(unsigned int *)(a1 + 16), 0LL);
  ExFreePoolWithTag(v1, 0);
}
