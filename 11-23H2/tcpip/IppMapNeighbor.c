/*
 * XREFs of IppMapNeighbor @ 0x1C0016C20
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x1C0095ED8 (IppResetNeighborUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00DE402 (IppInspectNeighborDiscoveryComplete.c)
 *     IppTraceNeighborState @ 0x1C0182910 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppMapNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  char v4; // al
  _OWORD *v5; // rsi
  const IN_ADDR *v6; // rax
  bool v7; // zf
  __int64 v8; // rdx
  int v9; // eax
  char v10; // al
  __int64 result; // rax
  int v12; // esi
  __int64 v13; // rcx
  _QWORD v14[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  v15 = 0LL;
  v4 = *(_BYTE *)(a1 + 69);
  if ( (v4 & 1) != 0 )
    return 0LL;
  if ( (v4 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, 0LL, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  v14[0] = *(_QWORD *)(v1 + 112);
  v5 = (_OWORD *)(v3 + a1 + 136);
  v6 = &in4addr_broadcast;
  v7 = *(_DWORD *)(a1 + 36) == 4;
  v14[2] = v5;
  if ( !v7 )
    v6 = (const IN_ADDR *)(a1 + 136);
  v14[1] = v6;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v1 + 120) + 24LL) + 48LL))(v14) == 1 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    if ( (byte_1C0222708 & 8) != 0 )
      IppTraceNeighborState(a1, 0LL, 0LL);
    *(_DWORD *)(a1 + 64) = 0;
  }
  else
  {
    if ( *(char *)(v1 + 408) < 0 && *(_DWORD *)(a1 + 36) == 1 )
    {
      if ( (byte_1C0222708 & 8) != 0 )
        IppTraceNeighborState(a1, 4LL, 0LL);
      v12 = 4;
    }
    else
    {
      v12 = 6;
      if ( (byte_1C0222708 & 8) != 0 )
        IppTraceNeighborState(a1, 6LL, 0LL);
    }
    *(_DWORD *)(a1 + 64) = v12;
    *(_BYTE *)(a1 + 69) |= 0x20u;
  }
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = ((v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8)
     - 3 * *(_DWORD *)(v1 + 456)
     - *(_DWORD *)(v1 + 452)
     - 131;
  *(_DWORD *)(a1 + 32) = v9;
  *(_DWORD *)(a1 + 28) = v9;
  v10 = *(_BYTE *)(a1 + 69) & 0xF9 | 4;
  v7 = *(_BYTE *)(a1 + 68) == 0;
  *(_BYTE *)(a1 + 69) = v10;
  if ( !v7 )
  {
    *(_BYTE *)(a1 + 68) = 0;
    *(_BYTE *)(a1 + 69) = v10 | 0x80;
  }
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  result = v15;
  if ( !v15 )
  {
    v13 = *(_QWORD *)(v1 + 368);
    if ( v13 != v1 + 368 )
      return v13 - 64;
    return 0LL;
  }
  return result;
}
