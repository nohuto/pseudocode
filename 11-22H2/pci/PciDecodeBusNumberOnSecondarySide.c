/*
 * XREFs of PciDecodeBusNumberOnSecondarySide @ 0x1C002E340
 * Callers:
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0029550 (ExpressRootPortBuildPmeRequestors.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0073C08 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciFpbResourceDescriptorContainsRange @ 0x1C0023E28 (PciFpbResourceDescriptorContainsRange.c)
 */

BOOLEAN __fastcall PciDecodeBusNumberOnSecondarySide(__int64 a1, unsigned int a2, char a3)
{
  _DWORD *v3; // r9
  unsigned __int64 v4; // rbx
  int v5; // eax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v3 = (_DWORD *)(a1 + 292);
  v4 = a2;
  if ( a3 && a2 == (unsigned __int8)*v3 )
    return 0;
  v5 = *(_DWORD *)(a1 + 1200);
  if ( (v5 & 1) != 0 && (v5 & 2) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _DWORD *))(a1 + 1232))(*(_QWORD *)(a1 + 1208), 1LL, &v7, v3);
    return PciFpbResourceDescriptorContainsRange(v7, v4, v4);
  }
  return a2 >= (unsigned __int8)*v3 && a2 <= (unsigned __int8)*(_DWORD *)(a1 + 296);
}
