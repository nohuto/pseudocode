/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C004C6F4
 * Callers:
 *     TcpBwStartOutboundEstimation @ 0x1C0044550 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C00445C4 (TcpBwStartInboundEstimation.c)
 *     TcpSetTcbConnectionObject @ 0x1C004620C (TcpSetTcbConnectionObject.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C013FD88 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C013FDE8 (TcpBwAbortAllOutboundEstimation.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008C8B8 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     TcpTcbTotalReassembly @ 0x1C0131A34 (TcpTcbTotalReassembly.c)
 *     TcpBwCleanupRcvBwBlock @ 0x1C013FEEC (TcpBwCleanupRcvBwBlock.c)
 *     TcpBwCleanupSndBwBlock @ 0x1C013FF38 (TcpBwCleanupSndBwBlock.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C013FF84 (TcpBwInitializeBandwidthBlock.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // r14
  PVOID *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int16 v6; // r12
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r15d
  __int16 v12; // r8
  __int64 v13; // rax
  __int64 Pool2; // rax
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rbp
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v22; // rsi
  KSPIN_LOCK v23; // rbx
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v25; // r9
  LARGE_INTEGER v26; // r8
  unsigned __int64 v27; // rcx
  __int64 v28; // r10
  unsigned __int16 v29; // ax
  KSPIN_LOCK v30; // rax
  __int64 v31; // rax
  unsigned int v32; // eax
  __int16 v33; // dx
  __int16 v34; // ax
  void *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rsi
  unsigned int v38; // ecx
  KSPIN_LOCK *v39; // rbp
  KSPIN_LOCK v40; // rbx
  KSPIN_LOCK v41; // rax
  __int64 v42; // rax
  __int16 v43; // cx
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  unsigned int v47; // eax
  _DWORD *v48; // rdx
  _DWORD *v49; // rcx
  __int64 v50; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 + 680);
  if ( v1 )
  {
    if ( !*(_QWORD *)(a1 + 832) )
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1315988308LL);
      *(_QWORD *)(a1 + 832) = Pool2;
      if ( !Pool2 )
        *(_WORD *)(a1 + 680) = 0;
    }
  }
  v3 = *(PVOID **)(a1 + 832);
  if ( (*(_BYTE *)(a1 + 680) & 1) != 0 )
  {
    if ( !*v3 )
    {
      **(_QWORD **)(a1 + 832) = ExAllocatePool2(64LL, 56LL, 1315988308LL);
      if ( **(_QWORD **)(a1 + 832) )
        _InterlockedAdd(&TcpEstatsDataCount, 1u);
      else
        *(_WORD *)(a1 + 680) &= ~1u;
    }
  }
  else if ( v3 && *v3 )
  {
    ExFreePoolWithTag(*v3, 0);
    **(_QWORD **)(a1 + 832) = 0LL;
    _InterlockedDecrement(&TcpEstatsDataCount);
  }
  v4 = *(_QWORD *)(a1 + 832);
  if ( (*(_BYTE *)(a1 + 680) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v4 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL) = ExAllocatePool2(64LL, 28LL, 1315988308LL);
      v46 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL);
      if ( v46 )
      {
        v47 = *(_DWORD *)(a1 + 192);
        if ( v47 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v46 + 16) = v47;
        else
          *(_DWORD *)(v46 + 12) = v47;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL) + 20LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL) + 24LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 680) &= ~4u;
      }
    }
  }
  else if ( v4 )
  {
    v16 = *(void **)(v4 + 8);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 832);
  v6 = 2;
  if ( (*(_BYTE *)(a1 + 680) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v5 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) = ExAllocatePool2(64LL, 152LL, 1315988308LL);
      v44 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL);
      if ( v44 )
      {
        *(_DWORD *)(v44 + 88) = -1;
        v45 = TcpComputeRtoTcb(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 112LL) = v45;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 108LL) = v45;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 120LL) = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 680) &= ~2u;
      }
    }
  }
  else if ( v5 )
  {
    v35 = *(void **)(v5 + 16);
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 832);
  if ( (*(_BYTE *)(a1 + 680) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 24LL) = ExAllocatePool2(64LL, 8LL, 1315988308LL);
      v48 = *(_DWORD **)(*(_QWORD *)(a1 + 832) + 24LL);
      if ( v48 )
      {
        *v48 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 24LL) + 4LL) = *(_DWORD *)(a1 + 344)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 832) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 680) &= ~8u;
      }
    }
  }
  else if ( v7 )
  {
    v17 = *(void **)(v7 + 24);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 24LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 832);
  if ( (*(_BYTE *)(a1 + 680) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 32LL) = ExAllocatePool2(64LL, 4LL, 1315988308LL);
      v49 = *(_DWORD **)(*(_QWORD *)(a1 + 832) + 32LL);
      if ( v49 )
        *v49 = -1;
      else
        *(_WORD *)(a1 + 680) &= ~0x10u;
    }
  }
  else if ( v8 )
  {
    v18 = *(void **)(v8 + 32);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 32LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 832);
  if ( (*(_BYTE *)(a1 + 680) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) = ExAllocatePool2(64LL, 48LL, 1315988308LL);
      v50 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL);
      if ( v50 )
      {
        *(_DWORD *)(v50 + 4) = *(_DWORD *)(a1 + 448);
        **(_DWORD **)(*(_QWORD *)(a1 + 832) + 40LL) = *(_DWORD *)(a1 + 448);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 44LL) = *(_DWORD *)(a1 + 448);
      }
      else
      {
        *(_WORD *)(a1 + 680) &= ~0x20u;
      }
    }
  }
  else if ( v9 )
  {
    v19 = *(void **)(v9 + 40);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 832);
  v11 = 1000;
  if ( (*(_BYTE *)(a1 + 680) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(v10 + 48) )
      goto LABEL_16;
    *(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) = ExAllocatePool2(64LL, 48LL, 1463968596LL);
    v20 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL);
    if ( !v20 )
    {
      *(_WORD *)(a1 + 680) &= ~0x40u;
      goto LABEL_16;
    }
    *(_OWORD *)v20 = 0LL;
    *(_OWORD *)(v20 + 16) = 0LL;
    *(_OWORD *)(v20 + 32) = 0LL;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v22 = &TimerTable[51 * LockArray_high];
      v23 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v22[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v24 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v25 = PerformanceFrequency;
        v26 = v24;
        v27 = ((1000000 * HIDWORD(v24.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v24.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v24.LowPart)
            / PerformanceFrequency.QuadPart;
        v28 = *((unsigned __int16 *)v22 + 16);
        if ( (_WORD)v28 )
          v6 = v28 - 1;
        if ( (__int64)(v22[v6 + 5] - v24.QuadPart) > 0 )
          v26.QuadPart = v22[v6 + 5];
        v22[v28 + 5] = v26.QuadPart;
        if ( (__int64)(v22[v6 + 11] - v27) > 0 )
        {
          v22[v28 + 11] = v22[v6 + 11];
          v27 = v22[v6 + 11];
        }
        else
        {
          v22[v28 + 11] = v27;
        }
        v22[v28 + 8] = v25.QuadPart;
        v22[v28 + 14] = v23;
        v29 = *((_WORD *)v22 + 16) + 1;
        v22[2] = v27;
        v22[3] = v23;
        *((_WORD *)v22 + 16) = v29 % 3u;
      }
      v30 = v22[2];
    }
    else
    {
      LODWORD(v30) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(v20 + 20) = v30;
    v31 = ExAllocatePool2(64LL, 64LL, 1463968596LL);
    *(_QWORD *)(v20 + 32) = v31;
    if ( v31 )
    {
      v32 = 1000;
      if ( *(_DWORD *)(a1 + 616) >> 3 > 0x3E8u )
        v32 = *(_DWORD *)(a1 + 616) >> 3;
      *(_DWORD *)(v20 + 24) = v32 / 0xF;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
      }
      v33 = 64;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
      }
      v33 = 0;
    }
    v34 = v33 | *(_WORD *)(a1 + 680) & 0xFFBF;
    *(_WORD *)(a1 + 680) = v34;
    if ( (v34 & 0x40) == 0 )
      goto LABEL_110;
  }
  else if ( v10 && *(_QWORD *)(v10 + 48) )
  {
LABEL_110:
    TcpBwCleanupSndBwBlock(a1);
    ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 832) + 48LL), 0x57426354u);
    *(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) = 0LL;
  }
LABEL_16:
  v12 = *(_WORD *)(a1 + 680);
  v13 = *(_QWORD *)(a1 + 832);
  if ( (v12 & 0x80u) == 0 )
  {
    if ( !v13 )
      return *(_WORD *)(a1 + 680) != v1 ? 0xC0000017 : 0;
    goto LABEL_70;
  }
  v36 = *(_QWORD *)(v13 + 56);
  if ( !v36 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) = ExAllocatePool2(64LL, 56LL, 1463968596LL);
    v37 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL);
    if ( !v37 )
    {
      *(_WORD *)(a1 + 680) &= ~0x80u;
      v12 = *(_WORD *)(a1 + 680);
      goto LABEL_56;
    }
    *(_BYTE *)(v37 + 48) &= 0xFCu;
    *(_DWORD *)(v37 + 52) = 0;
    *(_OWORD *)v37 = 0LL;
    *(_OWORD *)(v37 + 16) = 0LL;
    *(_OWORD *)(v37 + 32) = 0LL;
    v38 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v39 = &TimerTable[51 * v38];
      v40 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v39[3] )
      {
        v39[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v38], MEMORY[0xFFFFF78000000008]);
        v39[3] = v40;
      }
      v41 = v39[2];
    }
    else
    {
      LODWORD(v41) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(v37 + 20) = v41;
    v42 = ExAllocatePool2(64LL, 64LL, 1463968596LL);
    *(_QWORD *)(v37 + 32) = v42;
    if ( v42 )
    {
      if ( *(_DWORD *)(a1 + 616) >> 3 > 0x3E8u )
        v11 = *(_DWORD *)(a1 + 616) >> 3;
      *(_DWORD *)(v37 + 24) = v11 / 0xF;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
      }
      v43 = 128;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
      }
      v43 = 0;
    }
    goto LABEL_69;
  }
  if ( !*(_DWORD *)(v36 + 40) )
  {
    *(_BYTE *)(v36 + 48) &= 0xFCu;
    *(_DWORD *)(v36 + 40) = 0;
    *(_BYTE *)(v36 + 44) = 0;
    *(_DWORD *)(v36 + 52) = 0;
    v43 = (TcpBwInitializeBandwidthBlock(a1) & 1) << 7;
LABEL_69:
    v12 = v43 | *(_WORD *)(a1 + 680) & 0xFF7F;
    *(_WORD *)(a1 + 680) = v12;
  }
LABEL_56:
  if ( (v12 & 0x80) != 0 )
    return *(_WORD *)(a1 + 680) != v1 ? 0xC0000017 : 0;
  v13 = *(_QWORD *)(a1 + 832);
LABEL_70:
  if ( *(_QWORD *)(v13 + 56) )
  {
    TcpBwCleanupRcvBwBlock(a1);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 40LL) = 0;
  }
  return *(_WORD *)(a1 + 680) != v1 ? 0xC0000017 : 0;
}
