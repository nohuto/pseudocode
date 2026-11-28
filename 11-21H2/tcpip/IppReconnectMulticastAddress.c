/*
 * XREFs of IppReconnectMulticastAddress @ 0x1C009C07C
 * Callers:
 *     IppReconnectAddresses @ 0x1C009BF64 (IppReconnectAddresses.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C0069384 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppReconnectMulticastAddress(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( *(_DWORD *)(v3 + 19696) == 2
    && (*(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104)
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(v3 + 280))(**(_QWORD **)(a1 + 16)) )
  {
    if ( *(_DWORD *)(v1 + 760) == 3 )
    {
      v4 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 124) = *(_DWORD *)(v4 + 776);
      v5 = *(_DWORD *)(v4 + 776);
    }
    else
    {
      *(_BYTE *)(a1 + 124) = 1;
      v5 = *(_DWORD *)(v1 + 776) - 1;
    }
    *(_DWORD *)(a1 + 128) = v5;
    IppResetMulticastTimer(*(_QWORD *)(v1 + 728), a1 + 136, a1, 1u, 1, 0);
  }
}
