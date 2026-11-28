/*
 * XREFs of IppUpdateNeighbor @ 0x1C001C9AC
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01817D8 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C01B3D48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B40C4 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppUpdateNeighborAddress @ 0x1C0017330 (IppUpdateNeighborAddress.c)
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 *     IppStartNeighborTimer @ 0x1C00A3220 (IppStartNeighborTimer.c)
 *     TtStopTimer @ 0x1C00AA49C (TtStopTimer.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C0181BD0 (IppTraceNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C0181D60 (IppUpdateNeighborReachability.c)
 *     EthernetAddressType @ 0x1C018F57C (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r12
  const UCHAR *v6; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  unsigned __int16 v15; // dx
  unsigned int v16; // ebp
  __int64 v18; // rdi
  __int64 v19; // rcx
  bool v20; // zf
  _BYTE *v21; // rdx
  char v22; // al
  __int64 v23; // rax
  _QWORD *v24; // rdx
  bool v25; // cf
  int v26; // eax
  DL_ADDRESS_TYPE v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rax
  unsigned __int16 v30; // [rsp+20h] [rbp-68h]
  __int64 v31; // [rsp+28h] [rbp-60h]
  _QWORD v32[2]; // [rsp+30h] [rbp-58h] BYREF
  int v33; // [rsp+40h] [rbp-48h]
  int v34; // [rsp+44h] [rbp-44h]
  char v35; // [rsp+90h] [rbp+8h] BYREF
  char v36; // [rsp+A0h] [rbp+18h]
  char v37; // [rsp+A8h] [rbp+20h]

  v37 = a4;
  v36 = a3;
  v5 = *(_QWORD **)(a1 + 8);
  v6 = a2;
  v31 = 0LL;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_QWORD *)(*v5 + 40LL);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  v13 = v5[6];
  v14 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  v15 = *(unsigned __int8 *)(v13 + 10);
  v30 = v15;
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      if ( *(_BYTE *)(v10 + 19715) )
      {
        if ( !a2 )
          goto LABEL_8;
      }
      else
      {
        if ( !v6 )
          goto LABEL_8;
        v26 = *(_DWORD *)(v13 + 20);
        if ( v26 == 6 || v26 == 71 )
        {
          v27 = EthernetAddressType(v6);
          v15 = v30;
          if ( v27 )
          {
            v6 = 0LL;
            goto LABEL_8;
          }
        }
      }
      if ( v9 <= 1 || memcmp((const void *)(v12 + a1 + 136), a2, v15) && v37 )
      {
        IppUpdateNeighborAddress(a1, a2, v12, v30);
        v23 = *(_QWORD *)(a1 + 96);
        if ( v23 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v31 = v23;
          *(_BYTE *)(a1 + 70) = 0;
        }
        v24 = (_QWORD *)(a1 + 72);
        if ( (_QWORD *)*v24 == v24 )
        {
          if ( (byte_1C0221748 & 8) != 0 )
            IppTraceNeighborState(a1, 4LL, 7LL);
          *(_DWORD *)(a1 + 64) = 4;
          *(_DWORD *)(a1 + 32) = v14;
        }
        else
        {
          TtStopTimer(v5[42], v24);
          if ( (byte_1C0221748 & 8) != 0 )
            IppTraceNeighborState(a1, 2LL, 7LL);
          *(_DWORD *)(a1 + 64) = 2;
          *(_BYTE *)(a1 + 71) = 3;
          IppStartNeighborTimer(v5 + 39, a1, (unsigned int)v14, 10LL);
        }
        v6 = a2;
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          LOBYTE(v24) = 1;
          IppUpdateNeighborReachability(a1, v24, 0LL);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
      v15 = v30;
LABEL_8:
      v16 = *(_DWORD *)(a1 + 64);
      if ( v16 > 1 )
      {
        if ( v6 && memcmp((const void *)(v12 + a1 + 136), v6, v15) )
        {
          if ( v16 != 5 )
            return v31;
          if ( (byte_1C0221748 & 8) != 0 )
            IppTraceNeighborState(a1, 4LL, 8LL);
          *(_DWORD *)(a1 + 64) = 4;
        }
        else
        {
          if ( !v36 )
            return v31;
          v18 = a1 + 72;
          if ( *(_QWORD *)v18 != v18 )
          {
            v19 = v5[42];
            *(_DWORD *)(a1 + 92) = 0;
            v20 = *(_DWORD *)(a1 + 88) == 0;
            v35 = 0;
            if ( v20 )
            {
              v28 = *(_QWORD *)v18;
              if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || (v29 = *(_QWORD **)(a1 + 80), *v29 != v18) )
                __fastfail(3u);
              *v29 = v28;
              *(_QWORD *)(v28 + 8) = v29;
            }
            else
            {
              RtlCleanupTimerWheelEntry(v19, a1 + 72, &v35);
            }
            *(_OWORD *)v18 = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (byte_1C0221748 & 8) != 0 )
            IppTraceNeighborState(a1, 5LL, 4LL);
          v21 = (_BYTE *)(a1 + 68);
          v22 = *(_BYTE *)(a1 + 69) | 4;
          *(_DWORD *)(a1 + 64) = 5;
          *(_BYTE *)(a1 + 69) = v22;
          if ( *(_BYTE *)(a1 + 68) == 1 )
          {
            *v21 = 0;
            *(_BYTE *)(a1 + 69) = v22 | 0x80;
            _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
            *(_BYTE *)(a1 + 69) &= ~0x40u;
            v22 = *(_BYTE *)(a1 + 69);
          }
          if ( v22 < 0 )
          {
            v25 = *v21 != 0;
            v32[0] = 1LL;
            v33 = 1;
            v32[1] = a1 + 68;
            v34 = 9;
            IppNotifyNeighborChange(a1, 0, (__int64)v32, 3 - v25);
            *(_BYTE *)(a1 + 69) &= ~0x80u;
          }
        }
        *(_DWORD *)(a1 + 32) = v14;
      }
      return v31;
    }
    if ( v9 == 5 )
    {
      if ( (byte_1C0221748 & 8) != 0 )
        IppTraceNeighborState(a1, 4LL, 6LL);
      *(_DWORD *)(a1 + 64) = 4;
    }
  }
  return 0LL;
}
