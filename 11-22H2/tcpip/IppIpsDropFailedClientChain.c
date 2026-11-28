/*
 * XREFs of IppIpsDropFailedClientChain @ 0x1C0195F7C
 * Callers:
 *     IppIpsInjectPackets @ 0x1C0196440 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C01965C4 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     IppLogArpDiscard @ 0x1C018FB84 (IppLogArpDiscard.c)
 *     IppLogPacketDiscard @ 0x1C018FD34 (IppLogPacketDiscard.c)
 *     IppIpsPktMonToArpDropReason @ 0x1C0196E3C (IppIpsPktMonToArpDropReason.c)
 *     IppIpsPktMonToIpDiscardReason @ 0x1C0196EDC (IppIpsPktMonToIpDiscardReason.c)
 */

__int64 __fastcall IppIpsDropFailedClientChain(
        _QWORD *a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7)
{
  _QWORD *v9; // rdi
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // r14
  __int64 v16; // rcx
  char *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int128 *v20; // r9
  unsigned __int16 v21; // cx
  __int128 *v22; // r8
  int v23; // edx
  char *v24; // rax
  __int64 v25; // rdx
  char v26; // [rsp+A0h] [rbp+18h]

  v26 = a3;
  v9 = a1;
  if ( a7 )
    result = *(_QWORD *)(a7 + 48);
  else
    result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 48LL);
  if ( a1 )
  {
    do
    {
      v11 = (__int64)v9;
      v9 = (_QWORD *)*v9;
      *(_QWORD *)v11 = 0LL;
      if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
      {
        v12 = IppIpsPktMonToArpDropReason(a4);
        IppLogArpDiscard(
          *(_DWORD *)(a2 + 44),
          a7,
          v13,
          *(_QWORD *)(a2 + 944),
          *(_DWORD **)(a2 + 952),
          *(_DWORD **)(a2 + 960),
          v11,
          a6,
          v12,
          a5);
      }
      else
      {
        v15 = *(_QWORD *)(v11 + 8);
        v16 = *(_QWORD *)(v15 + 8);
        if ( a3 )
        {
          if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
            v17 = *(char **)(v16 + 24);
          else
            v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = IppIpsPktMonToIpDiscardReason(a4, &v17[*(unsigned int *)(v15 + 16)]);
          v20 = (__int128 *)(v19 + 16);
          v21 = 2;
          v22 = (__int128 *)(v19 + 12);
          v23 = *(unsigned __int8 *)(v19 + 9);
        }
        else
        {
          if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
            v24 = *(char **)(v16 + 24);
          else
            v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = IppIpsPktMonToIpDiscardReason(a4, &v24[*(unsigned int *)(v15 + 16)]);
          v20 = (__int128 *)(v25 + 24);
          v21 = 23;
          v22 = (__int128 *)(v25 + 8);
          v23 = *(unsigned __int8 *)(v25 + 6);
        }
        IppLogPacketDiscard(v21, v23, v22, v20, v18, 1, a6, v11, (_DWORD *)a7, 3, a5);
      }
      LOBYTE(v14) = 1;
      *(_DWORD *)(v11 + 140) = -1073741285;
      result = NetioDereferenceNetBufferList(v11, v14);
      a3 = v26;
    }
    while ( v9 );
  }
  return result;
}
