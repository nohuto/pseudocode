/*
 * XREFs of IppReconnectMulticastAddress
 * Callers:
 *     IppReconnectAddresses
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppResetMulticastTimer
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
    if ( *(_DWORD *)(v1 + 768) == 3 )
    {
      v4 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 124) = *(_DWORD *)(v4 + 784);
      v5 = *(_DWORD *)(v4 + 784);
    }
    else
    {
      *(_BYTE *)(a1 + 124) = 1;
      v5 = *(_DWORD *)(v1 + 784) - 1;
    }
    *(_DWORD *)(a1 + 128) = v5;
    IppResetMulticastTimer(*(_QWORD *)(v1 + 736), a1 + 136, a1, 1u, 1, 0);
  }
}
