/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C00B1AF4
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00280E0 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C0029410 (TcpComputeRtoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppValidatePathUnderLock @ 0x1C0078EA0 (IppValidatePathUnderLock.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C0086C50 (TcpBwIsBandwidthEstimatePeaked.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     TcpComputeMssOption @ 0x1C008D7E8 (TcpComputeMssOption.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C01434A4 (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  __int64 result; // rax
  __int64 v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64); // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r15
  KIRQL v19; // al
  unsigned int LockArray_high; // r13d
  __int64 v21; // rsi
  __int64 v22; // rsi
  int v23; // r11d
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  char *v26; // rdx
  unsigned __int64 v27; // rax
  char IsBandwidthEstimatePeaked; // al
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  char *v31; // rdx
  unsigned __int64 v32; // rax
  char v33; // al
  __int64 v34; // rdx
  void (__fastcall *v35)(_QWORD); // rax
  int v36; // edx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  bool *v40; // rax
  _DWORD *v41; // rax
  __int64 v42; // rbx
  _DWORD *v43; // r15
  unsigned __int64 MicrosecondCount; // rcx
  int v45; // eax
  unsigned __int64 v46; // rcx
  bool *v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rbx
  int v52; // eax
  bool *v53; // rax
  _DWORD *v54; // rbx
  _DWORD *v55; // r11
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  _DWORD *v61; // r11
  bool *v62; // rax
  bool *v63; // rcx
  bool *v64; // rax
  __int64 v65; // rdx
  bool *v66; // rax
  unsigned int *v67; // r9
  unsigned int v68; // edx
  int v69; // eax
  __int64 v70; // r9
  int v71; // eax
  __int64 v72; // r9
  bool *v73; // rax
  int v74; // edx
  int *v75; // r8
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  int v77; // [rsp+34h] [rbp-CCh]
  __int64 v78; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v79; // [rsp+40h] [rbp-C0h]
  _QWORD *v80; // [rsp+48h] [rbp-B8h]
  __int64 v81; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v84[18]; // [rsp+90h] [rbp-70h] BYREF

  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v53 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v53 = (*(_BYTE *)(a1 + 784) & 2) != 0;
      }
      if ( (*(_BYTE *)(a1 + 784) & 2) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
        {
          v54 = *(_DWORD **)(a3 + 16);
          *(_DWORD *)(a3 + 24) = 160;
          v55 = *(_DWORD **)(*(_QWORD *)(a1 + 936) + 16LL);
          *v54 = *(_DWORD *)(a1 + 1140);
          v54[1] = *(_DWORD *)(a1 + 1148);
          v54[2] = v55[1];
          v54[3] = *(unsigned __int8 *)(a1 + 760);
          v56 = v55[2];
          v54[5] = 0;
          v54[4] = v56;
          v54[6] = *(_DWORD *)(a1 + 1136);
          v57 = *(_DWORD *)(a1 + 1144);
          v54[8] = 0;
          v54[9] = 0;
          v54[7] = v57;
          v54[10] = v55[6];
          v54[11] = v55[7];
          v54[12] = v55[8];
          v54[13] = v55[9];
          v58 = v55[10];
          v54[15] = 0;
          v54[16] = 0;
          v54[17] = 0;
          v54[18] = 0;
          v54[14] = v58;
          v54[19] = 3;
          v59 = v55[16];
          v54[21] = 0;
          v54[20] = v59;
          v54[22] = v55[18];
          v60 = v55[19];
          v54[24] = 0;
          v54[23] = v60;
          v54[25] = *(unsigned __int8 *)(a1 + 763);
          v54[26] = v55[22];
          v54[27] = *(_DWORD *)(a1 + 720) / 0x1F40u;
          v54[28] = *(_DWORD *)(a1 + 724) / 0xFA0u;
          v54[29] = *(_DWORD *)(a1 + 732) / 0x3E8u;
          v54[30] = *(_DWORD *)(a1 + 728) / 0x3E8u;
          v54[31] = v55[24];
          v54[32] = v55[25];
          v54[33] = TcpComputeRtoTcb(a1);
          v54[34] = v61[27];
          v54[35] = v61[28];
          v54[36] = *(_DWORD *)(a1 + 168);
          v54[37] = v61[29];
          v54[38] = v61[30];
          v54[39] = v61[32];
        }
        return 0LL;
      }
    }
    else
    {
      v36 = a2 - 3;
      if ( !v36 || (v37 = v36 - 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v51 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v51 = *(_BYTE *)(a1 + 801) & 1;
          *(_BYTE *)(v51 + 1) = (*(_BYTE *)(a1 + 801) & 4) != 0;
          *(_BYTE *)(v51 + 2) = (*(_DWORD *)(a1 + 816) & 0x1000) != 0;
          *(_DWORD *)(v51 + 4) = *(unsigned __int8 *)(a1 + 812);
          *(_DWORD *)(v51 + 8) = *(unsigned __int8 *)(a1 + 813);
          *(_DWORD *)(v51 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 856));
          *(_QWORD *)(v51 + 16) = *(_QWORD *)(a1 + 872);
          *(_QWORD *)(v51 + 24) = *(_QWORD *)(a1 + 904);
          *(_BYTE *)(v51 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x14u )
          return 0LL;
        v9 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 20;
        *(_BYTE *)(v9 + 4) = (*(_BYTE *)(a1 + 801) & 0x20) == 0;
        v52 = *(_DWORD *)(a1 + 108);
        *(_DWORD *)(v9 + 8) = 0;
        *(_DWORD *)v9 = v52 + 1;
        v10 = (int)(*(_DWORD *)(a1 + 764) << 8) >> 8;
LABEL_11:
        *(_DWORD *)(v9 + 12) = v10;
        return 0LL;
      }
      v38 = v37 - 2;
      if ( !v38 )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0xCu )
        {
          v50 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 12;
          *(_BYTE *)v50 = *(_BYTE *)(a1 + 116) & 1;
          *(_DWORD *)(v50 + 4) = *(unsigned __int16 *)(a1 + 166);
          *(_DWORD *)(v50 + 8) = TcpComputeMssOption(
                                   *(_QWORD *)(a1 + 16),
                                   *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL),
                                   *(_QWORD *)(a1 + 24),
                                   (*(_BYTE *)(a1 + 803) & 2) != 0,
                                   (*(_DWORD *)(a1 + 816) & 0x20) != 0);
        }
        return 0LL;
      }
      v39 = v38 - 1;
      if ( v39 )
      {
        if ( v39 != 1 )
          goto LABEL_103;
        if ( *(_DWORD *)(a3 + 8) )
        {
          v40 = *(bool **)a3;
          *(_DWORD *)(a3 + 8) = 1;
          *v40 = (*(_BYTE *)(a1 + 784) & 4) != 0;
        }
        if ( *(_DWORD *)(a3 + 40) >= 4u )
        {
          v41 = *(_DWORD **)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 4;
          *v41 = -1;
        }
        if ( (*(_BYTE *)(a1 + 784) & 4) != 0 )
        {
          if ( *(_DWORD *)(a3 + 24) >= 0x58u )
          {
            v42 = *(_QWORD *)(a3 + 16);
            *(_DWORD *)(a3 + 24) = 88;
            v43 = *(_DWORD **)(*(_QWORD *)(a1 + 936) + 8LL);
            *(_DWORD *)v42 = *(_DWORD *)(a1 + 416);
            *(_DWORD *)(v42 + 4) = *(_DWORD *)(a1 + 420);
            *(_QWORD *)(v42 + 8) = *(_QWORD *)(a1 + 424);
            *(_DWORD *)(v42 + 16) = *(_DWORD *)(a1 + 432);
            *(_DWORD *)(v42 + 20) = *(_DWORD *)(a1 + 436);
            *(_QWORD *)(v42 + 24) = *(_QWORD *)(a1 + 440);
            *(_DWORD *)(v42 + 32) = *(_DWORD *)(a1 + 400);
            *(_DWORD *)(v42 + 36) = *(_DWORD *)(a1 + 404);
            *(_QWORD *)(v42 + 40) = *(_QWORD *)(a1 + 408);
            MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
            v45 = *(_DWORD *)(a1 + 508);
            v46 = MicrosecondCount / 0x3E8;
            if ( v45 )
            {
              if ( v45 == 1 )
              {
                *(_DWORD *)(v42 + 4) += v46 - *(_DWORD *)(a1 + 448);
              }
              else if ( v45 == 2 )
              {
                *(_DWORD *)(v42 + 20) += v46 - *(_DWORD *)(a1 + 448);
              }
            }
            else
            {
              *(_DWORD *)(v42 + 36) += v46 - *(_DWORD *)(a1 + 448);
            }
            *(_DWORD *)(v42 + 48) = v43[1];
            *(_DWORD *)(v42 + 52) = *v43;
            *(_DWORD *)(v42 + 56) = v43[2];
            *(_DWORD *)(v42 + 60) = *(_DWORD *)(a1 + 200);
            *(_DWORD *)(v42 + 64) = v43[3];
            *(_DWORD *)(v42 + 68) = v43[4];
            *(_DWORD *)(v42 + 72) = *(_DWORD *)(a1 + 204);
            *(_DWORD *)(v42 + 76) = v43[5];
            *(_DWORD *)(v42 + 80) = v43[6];
          }
          return 0LL;
        }
      }
      else
      {
        if ( *(_DWORD *)(a3 + 8) )
        {
          v47 = *(bool **)a3;
          *(_DWORD *)(a3 + 8) = 1;
          *v47 = *(_BYTE *)(a1 + 784) & 1;
        }
        if ( (*(_BYTE *)(a1 + 784) & 1) != 0 )
        {
          if ( *(_DWORD *)(a3 + 24) >= 0x60u )
          {
            v48 = *(_QWORD *)(a3 + 16);
            *(_DWORD *)(a3 + 24) = 96;
            v49 = **(_QWORD **)(a1 + 936);
            *(_QWORD *)v48 = *(_QWORD *)(a1 + 392);
            *(_QWORD *)(v48 + 8) = *(_QWORD *)v49;
            *(_QWORD *)(v48 + 16) = *(_QWORD *)(a1 + 520);
            *(_QWORD *)(v48 + 24) = *(_QWORD *)(v49 + 8);
            *(_QWORD *)(v48 + 32) = *(_QWORD *)(v49 + 16);
            *(_QWORD *)(v48 + 40) = *(_QWORD *)(v49 + 24);
            *(_DWORD *)(v48 + 48) = *(_DWORD *)(v49 + 32);
            *(_DWORD *)(v48 + 52) = *(_DWORD *)(v49 + 36);
            *(_DWORD *)(v48 + 56) = *(_DWORD *)(a1 + 128);
            *(_DWORD *)(v48 + 60) = *(_DWORD *)(a1 + 132);
            *(_DWORD *)(v48 + 64) = *(_DWORD *)(a1 + 136);
            *(_QWORD *)(v48 + 72) = *(_QWORD *)(v49 + 40);
            *(_DWORD *)(v48 + 80) = *(_DWORD *)(a1 + 536);
            *(_QWORD *)(v48 + 88) = *(_QWORD *)(v49 + 48);
          }
          return 0LL;
        }
      }
    }
    goto LABEL_134;
  }
  v5 = a2 - 10;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v73 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v73 = (*(_BYTE *)(a1 + 784) & 8) != 0;
    }
    if ( (*(_BYTE *)(a1 + 784) & 8) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        *(_DWORD *)(a3 + 24) = 16;
        v74 = *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 128);
        v75 = *(int **)(a3 + 16);
        *v75 = v74;
        v75[1] = **(_DWORD **)(*(_QWORD *)(a1 + 936) + 24LL);
        v75[2] = *(_DWORD *)(a1 + 456) - v74;
        v75[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 24LL) + 4LL);
      }
      return 0LL;
    }
    goto LABEL_134;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v66 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v66 = (*(_BYTE *)(a1 + 784) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 784) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v67 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v68 = 0xFFFF << *(_BYTE *)(a1 + 813);
        *v67 = v68;
        if ( *(_DWORD *)(a1 + 552) < v68 )
          v68 = *(_DWORD *)(a1 + 552);
        *v67 = v68;
        v67[1] = **(_DWORD **)(*(_QWORD *)(a1 + 936) + 40LL);
        v67[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 4LL);
        v67[3] = 0xFFFF << *(_BYTE *)(a1 + 813);
        v67[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 8LL);
        v67[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 12LL);
        v67[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 20LL);
        v67[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 24LL);
        v67[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 28LL);
        v69 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v70 + 36) = v69;
        *(_DWORD *)(v70 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 32LL);
        v71 = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(v72 + 44) = v71;
        *(_DWORD *)(v72 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 36LL);
        *(_BYTE *)(v72 + 52) = *(_BYTE *)(a1 + 813);
      }
      return 0LL;
    }
    goto LABEL_134;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v64 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v64 = (*(_BYTE *)(a1 + 784) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 784) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v65 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v65 = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v65 + 4) = *(_DWORD *)(a1 + 156);
        *(_DWORD *)(v65 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 936) + 32LL);
        *(_BYTE *)(v65 + 12) = *(_BYTE *)(a1 + 812);
      }
      return 0LL;
    }
    goto LABEL_134;
  }
  v8 = v7 - 2;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v62 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v62 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v9 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)(v9 + 4) = *(_DWORD *)(a1 + 732);
      *(_DWORD *)(v9 + 8) = *(_DWORD *)(a1 + 728);
      *(_DWORD *)v9 = *(_DWORD *)(a1 + 724) >> 2;
      v10 = *(_DWORD *)(a1 + 720) >> 3;
      goto LABEL_11;
    }
LABEL_103:
    *(_DWORD *)(a3 + 24) = 0;
    result = 3221225659LL;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    return result;
  }
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v63 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v63 = (*(unsigned __int16 *)(a1 + 784) >> 6) & 1;
    *((_DWORD *)v63 + 1) = (*(unsigned __int16 *)(a1 + 784) >> 7) & 1;
  }
  if ( (*(_BYTE *)(a1 + 784) & 0xC0) == 0 )
  {
LABEL_134:
    *(_DWORD *)(a3 + 24) = 0;
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v84, 0, 0x88uLL);
  v12 = *(_QWORD *)(a3 + 16);
  v81 = 0LL;
  *(_DWORD *)(a3 + 24) = 40;
  *(_OWORD *)v12 = 0LL;
  *(_OWORD *)(v12 + 16) = 0LL;
  *(_QWORD *)(v12 + 32) = 0LL;
  v13 = *(_QWORD *)(a1 + 24);
  v80 = v84;
  v79 = *(_QWORD *)(a1 + 920);
  v14 = *(_QWORD *)(a1 + 16);
  v78 = v13;
  v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v14 + 48) + 80LL);
  if ( v15 == IpNlpQueryPathInformation )
  {
    v16 = *(_QWORD *)v13;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v17 = **(_QWORD **)(v16 + 8);
    if ( *(_DWORD *)(v17 + 20) != *(_DWORD *)(v13 + 24) )
    {
      RtlAcquireScalableWriteLock(v17 + 768, &LockHandle);
      IppValidatePathUnderLock(v13);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v77 = *(_DWORD *)(v13 + 28);
    if ( v84[14] )
    {
      if ( *(_DWORD *)v84[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v84[14]);
      }
      else if ( *(_DWORD *)v84[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v84[14]);
      }
    }
    v18 = **(_QWORD **)(*(_QWORD *)v13 + 8LL) + 768LL;
    v19 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    NewIrql = v19;
    v21 = ((LockArray_high & *(_DWORD *)(v18 + 8)) + 1LL) << 6;
    memset(&v83, 0, sizeof(v83));
    _InterlockedIncrement((volatile signed __int32 *)(v21 + v18));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v21 + v18));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v83);
      _InterlockedIncrement((volatile signed __int32 *)(v21 + v18));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
    }
    v22 = *(_QWORD *)(v13 + 168);
    if ( v22 )
    {
      if ( *(_DWORD *)v22 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 32), 1);
      }
      else if ( *(_DWORD *)v22 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v18 + 8)) + 1LL) << 6) + v18));
    KeLowerIrql(NewIrql);
    if ( v22 && *(_DWORD *)v22 == 1701736521 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v22 + 16) + 88LL) == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v22 + 8) + 40LL) + 288LL))(
          v13,
          *(_QWORD *)(*(_QWORD *)v13 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v22);
        v22 = 0LL;
      }
    }
    v84[14] = v22;
    IppFillPathInformation(v13, v79, (__int64)v84, &v81);
    HIDWORD(v84[15]) = v77;
LABEL_34:
    v23 = -1;
    if ( (*(_BYTE *)(a1 + 784) & 0x40) == 0 )
      goto LABEL_44;
    v24 = **(unsigned int **)(*(_QWORD *)(a1 + 936) + 48LL);
    v25 = v84[11];
    if ( v24 >= v84[11] >> 3 )
    {
      *(_QWORD *)v12 = v84[11];
      *(_QWORD *)(v12 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL) + 4LL);
      IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                    a1,
                                    *(char **)(*(_QWORD *)(a1 + 936) + 48LL),
                                    *(_DWORD *)(a1 + 200));
      goto LABEL_43;
    }
    if ( (_DWORD)v24 || (*(_DWORD *)(a1 + 720) & 0xFFFFFFF8) > 0x1F40 )
    {
      *(_QWORD *)v12 = 8 * v24;
      *(_QWORD *)(v12 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL) + 4LL);
      v26 = *(char **)(*(_QWORD *)(a1 + 936) + 48LL);
      v27 = (*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 20;
      if ( (unsigned int)((*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 32) >> 20 )
        LODWORD(v27) = -1;
      if ( !(_DWORD)v27 || *(_DWORD *)(a1 + 200) <= 3 * ((unsigned int)v27 >> 2) || v26[8] <= 14 )
      {
        IsBandwidthEstimatePeaked = 0;
        goto LABEL_43;
      }
    }
    else
    {
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)v12 = v25;
    }
    IsBandwidthEstimatePeaked = 1;
LABEL_43:
    *(_BYTE *)(v12 + 32) = IsBandwidthEstimatePeaked;
LABEL_44:
    if ( *(char *)(a1 + 784) >= 0 )
      goto LABEL_54;
    v29 = **(unsigned int **)(*(_QWORD *)(a1 + 936) + 56LL);
    v30 = v84[12];
    if ( v29 >= v84[12] >> 3 )
    {
      *(_QWORD *)(v12 + 8) = v84[12];
      *(_QWORD *)(v12 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) + 4LL);
      v33 = TcpBwIsBandwidthEstimatePeaked(
              a1,
              *(char **)(*(_QWORD *)(a1 + 936) + 56LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) + 52LL));
      goto LABEL_53;
    }
    if ( (_DWORD)v29 || (*(_DWORD *)(a1 + 720) & 0xFFFFFFF8) > 0x1F40 )
    {
      *(_QWORD *)(v12 + 8) = 8 * v29;
      *(_QWORD *)(v12 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) + 4LL);
      v31 = *(char **)(*(_QWORD *)(a1 + 936) + 56LL);
      v32 = (*(unsigned int *)v31 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 20;
      if ( (unsigned int)((*(unsigned int *)v31 * ((unsigned __int64)*(unsigned int *)(a1 + 720) >> 3)) >> 32) >> 20 )
        LODWORD(v32) = v23;
      if ( !(_DWORD)v32 || *((_DWORD *)v31 + 13) <= 3 * ((unsigned int)v32 >> 2) || v31[8] <= 14 )
      {
        v33 = 0;
        goto LABEL_53;
      }
    }
    else
    {
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_QWORD *)(v12 + 8) = v30;
    }
    v33 = 1;
LABEL_53:
    *(_BYTE *)(v12 + 33) = v33;
LABEL_54:
    v34 = v84[14];
    if ( v84[14] )
    {
      v35 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 128LL);
      if ( (char *)v35 == (char *)IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v84[14] == 1634496585 )
        {
          IppDereferenceLocalAddress(v84[14]);
        }
        else if ( *(_DWORD *)v84[14] == 1701736521 )
        {
          if ( *(_DWORD *)(v84[14] + 4LL) == 2 && (*(_BYTE *)(v84[14] + 69LL) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v84[14] + 8LL) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 344LL) + 56LL));
          }
          if ( *(int *)(v34 + 4) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor((_QWORD *)v34);
        }
      }
      else
      {
        v35(v84[14]);
      }
    }
    return 0LL;
  }
  result = v15((__int64)&v78);
  if ( (int)result >= 0 )
    goto LABEL_34;
  return result;
}
