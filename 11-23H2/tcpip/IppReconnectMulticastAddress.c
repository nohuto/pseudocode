/*
 * XREFs of IppReconnectMulticastAddress @ 0x1C0094808
 * Callers:
 *     IppReconnectAddresses @ 0x1C00946F0 (IppReconnectAddresses.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C00AAB24 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall IppReconnectMulticastAddress(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax

  v1 = *(_QWORD *)(a1 + 8);
  result = *(_QWORD **)v1;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( *(_DWORD *)(v4 + 19696) == 2 )
  {
    if ( *(_DWORD *)(a1 + 120) || (result = (_QWORD *)(a1 + 104), (_QWORD *)*result != result) )
    {
      result = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(v4 + 280))(**(_QWORD **)(a1 + 16));
      if ( (_BYTE)result )
      {
        if ( *(_DWORD *)(v1 + 768) == 3 )
        {
          v5 = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(a1 + 124) = *(_DWORD *)(v5 + 784);
          v6 = *(_DWORD *)(v5 + 784);
        }
        else
        {
          *(_BYTE *)(a1 + 124) = 1;
          v6 = *(_DWORD *)(v1 + 784) - 1;
        }
        *(_DWORD *)(a1 + 128) = v6;
        return (_QWORD *)IppResetMulticastTimer(*(_QWORD *)(v1 + 736), (int)a1 + 136, a1, 1, 1, 0);
      }
    }
  }
  return result;
}
