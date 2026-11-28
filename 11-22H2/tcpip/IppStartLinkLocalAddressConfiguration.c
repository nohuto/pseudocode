/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C0095B5C
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C0094A00 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0094E10 (Ipv4pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v5; // edx
  unsigned __int64 v6; // rcx
  bool v7; // zf
  unsigned int v8; // edx

  v1 = a1[136];
  v2 = 0;
  if ( v1 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 104LL))(
             a1,
             0LL,
             a1);
  }
  else if ( v1 == 1 )
  {
    v5 = a1[137];
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v7 = (_DWORD)v6 + v5 == 0;
    v8 = v6 + v5;
    a1[138] = v8;
    if ( v7 )
    {
      a1[138] = 1;
      v8 = 1;
    }
    IppTimerUpdateNextExpirationTick(v6, v8);
  }
  return v2;
}
