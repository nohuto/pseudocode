/*
 * XREFs of ExitBHMode @ 0x1C00C02EC
 * Callers:
 *     TcpExitBHModeDuetoTimeout @ 0x1C00C0298 (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C0156ABC (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C0156B78 (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x1C0028EE8 (InetDereferenceNextHopAf.c)
 *     InetQueryPathInfoAf @ 0x1C005C1B8 (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C00AC5F4 (InetSetSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

void __fastcall ExitBHMode(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v3; // rax
  __int64 *v4; // r8
  int PathInfoAf; // eax
  char v6; // cl
  int v7; // ecx
  unsigned int *v8; // rdx
  __int64 v9; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD v11[18]; // [rsp+D0h] [rbp-A8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v1 + 24) == 2 )
  {
    memset(v11, 0, 0x88uLL);
    v3 = *(__int64 **)(a1 + 24);
    v4 = *(__int64 **)(a1 + 912);
    LODWORD(v9) = 1;
    InetSetSessionInformationAf(
      v1,
      *(__int64 **)(a1 + 920),
      v4,
      **(__int64 ***)(*v3 + 8),
      ***(_DWORD ***)(*v3 + 8),
      *v3,
      0LL,
      0LL,
      0LL,
      0,
      0xEu,
      &v9,
      4,
      0LL,
      0,
      &v10,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    PathInfoAf = InetQueryPathInfoAf(
                   *(_QWORD *)(a1 + 16),
                   *(_QWORD *)(a1 + 24),
                   *(_QWORD *)(a1 + 920),
                   (__int64)v11,
                   0LL);
    v6 = BYTE1(v11[15]);
    if ( PathInfoAf < 0 )
      v6 = 1;
    BYTE1(v11[15]) = v6;
    if ( v6 || (v7 = 0, !(_DWORD)v9) )
      v7 = 0x10000;
    v8 = (unsigned int *)v11[14];
    *(_DWORD *)(a1 + 816) = v7 | *(_DWORD *)(a1 + 816) & 0xFFFEFFFF;
    if ( v8 )
      InetDereferenceNextHopAf(*(_QWORD *)(a1 + 16), v8);
  }
}
