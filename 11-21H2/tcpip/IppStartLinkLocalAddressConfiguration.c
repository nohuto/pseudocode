/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C00A18D4
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C00A0E80 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00A1290 (Ipv4pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v7; // r8d
  int v8; // edx
  unsigned __int64 v9; // rcx
  bool v10; // zf
  unsigned int v11; // edx

  v3 = a1[136];
  v4 = 0;
  if ( v3 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, __int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL)
                                                                               + 104LL))(
             a1,
             0LL,
             a3,
             a1);
  }
  else
  {
    v7 = 1;
    if ( v3 == 1 )
    {
      v8 = a1[137];
      v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v10 = (_DWORD)v9 + v8 == 0;
      v11 = v9 + v8;
      a1[138] = v11;
      if ( v10 )
        a1[138] = 1;
      else
        v7 = v11;
      IppTimerUpdateNextExpirationTick(v9, v7);
    }
  }
  return v4;
}
