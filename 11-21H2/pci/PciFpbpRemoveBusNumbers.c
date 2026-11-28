/*
 * XREFs of PciFpbpRemoveBusNumbers @ 0x1C00702C0
 * Callers:
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C006FE8C (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C0021A20 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbCopyResourceDescriptor @ 0x1C006F548 (PciFpbCopyResourceDescriptor.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C006F598 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C006F77C (PciFpbInitializeResourceDescriptor.c)
 *     PciFpbResourceDescriptorSetRange @ 0x1C006FA9C (PciFpbResourceDescriptorSetRange.c)
 */

__int64 __fastcall PciFpbpRemoveBusNumbers(__int64 *a1, _DWORD *a2, char a3, char a4)
{
  __int64 v8; // rcx
  ULONG v9; // edx
  __int64 result; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  int v13; // [rsp+20h] [rbp-28h]
  unsigned __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h] BYREF

  v15 = 0LL;
  if ( a3
    && (PciFpbDestroyResourceDescriptor(a2), PciFpbInitializeResourceDescriptor(1, (__int64)a2), (a1[24] & 2) != 0) )
  {
    v8 = *a1;
    if ( a4 )
      v9 = (unsigned __int8)*(_DWORD *)(v8 + 292) + 1;
    else
      v9 = (unsigned __int8)*(_DWORD *)(v8 + 292);
    return PciFpbResourceDescriptorSetRange(a2, v9, (unsigned __int8)*(_DWORD *)(*a1 + 296), 1);
  }
  else
  {
    result = *((unsigned int *)a1 + 48);
    if ( (result & 2) == 0 )
    {
      if ( a3 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64 *))a1[28])(a1[25], 1LL, &v15);
        PciFpbCopyResourceDescriptor(v15, (__int64)a2);
      }
      if ( a4 )
        PciFpbResourceDescriptorSetRange(
          a2,
          (unsigned __int8)*(_DWORD *)(*a1 + 292),
          (unsigned __int8)*(_DWORD *)(*a1 + 292),
          0);
      v14 = 0LL;
      v11 = 0LL;
      while ( 1 )
      {
        result = PciFpbResourceDescriptorFindNextConsecutiveRange(a2, v11, &v14, 0);
        if ( !result )
          break;
        LOBYTE(v13) = 0;
        v12 = v14 + result;
        ((void (__fastcall *)(__int64, __int64, unsigned __int64, unsigned __int64, int))a1[29])(
          a1[25],
          1LL,
          v14,
          v14 + result - 1,
          v13);
        v11 = v12;
        v14 = v12;
      }
    }
  }
  return result;
}
