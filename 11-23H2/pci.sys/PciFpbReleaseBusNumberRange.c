/*
 * XREFs of PciFpbReleaseBusNumberRange
 * Callers:
 *     PciPreScanBus
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     PciFpbDestroyResourceDescriptor
 *     PciFpbInitializeResourceDescriptor
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpCommitBusNumbers
 *     PciFpbResourceDescriptorContainsRange
 *     PciFpbResourceDescriptorSetRange
 */

_QWORD *__fastcall PciFpbReleaseBusNumberRange(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v12[3]; // [rsp+38h] [rbp-60h] BYREF
  int v13; // [rsp+68h] [rbp-30h]

  v11 = 0LL;
  v13 = 0;
  memset(v12, 0, sizeof(v12));
  PciFpbInitializeResourceDescriptor(1, (__int64)v12);
  v6 = a2;
  PciFpbResourceDescriptorSetRange(v12, a2, a3, 1);
  v7 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v7 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), 1LL, &v11);
    if ( PciFpbResourceDescriptorContainsRange(v11, v6, a3) )
    {
      PciFpbpClearBusNumberDecodeUpstream(a1, (__int64)v12, 0);
      PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8), v8, v9);
    }
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return PciFpbDestroyResourceDescriptor((__int64)v12);
}
