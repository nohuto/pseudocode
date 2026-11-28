/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C0053880
 * Callers:
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008C8B8 (TcpTotalAvailableTcbInput.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     TcpComputeMssOption @ 0x1C0097320 (TcpComputeMssOption.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0131A34 (TcpTcbTotalReassembly.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C0140088 (TcpBwIsBandwidthEstimatePeaked.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64); // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r13d
  __int64 v18; // r14
  KIRQL v19; // al
  unsigned int LockArray_high; // r12d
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
  int v36; // eax
  bool *v37; // rax
  _DWORD *v38; // rbx
  _DWORD *v39; // r11
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  _DWORD *v45; // r11
  bool *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  bool *v49; // rax
  _DWORD *v50; // rax
  __int64 v51; // rbx
  _DWORD *v52; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v54; // eax
  unsigned __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rbx
  int v58; // eax
  bool *v59; // rax
  int v60; // edx
  int *v61; // r8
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
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v75; // [rsp+40h] [rbp-C0h]
  _QWORD *v76; // [rsp+48h] [rbp-B8h]
  __int64 v77; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v80[18]; // [rsp+90h] [rbp-70h] BYREF

  if ( a2 <= 10 )
  {
    if ( a2 != 10 )
    {
      if ( a2 >= 3 )
      {
        if ( a2 <= 4 )
        {
          if ( *(_DWORD *)(a3 + 40) >= 0x20u )
          {
            v57 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 32;
            *(_BYTE *)v57 = *(_BYTE *)(a1 + 697) & 1;
            *(_BYTE *)(v57 + 1) = (*(_BYTE *)(a1 + 697) & 4) != 0;
            *(_BYTE *)(v57 + 2) = (*(_DWORD *)(a1 + 712) & 0x1000) != 0;
            *(_DWORD *)(v57 + 4) = *(unsigned __int8 *)(a1 + 708);
            *(_DWORD *)(v57 + 8) = *(unsigned __int8 *)(a1 + 709);
            *(_DWORD *)(v57 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 752));
            *(_QWORD *)(v57 + 16) = *(_QWORD *)(a1 + 768);
            *(_QWORD *)(v57 + 24) = *(_QWORD *)(a1 + 800);
            *(_BYTE *)(v57 + 3) = 0;
          }
          if ( *(_DWORD *)(a3 + 24) < 0x14u )
            return 0LL;
          v8 = *(_QWORD *)(a3 + 16);
          *(_DWORD *)(a3 + 24) = 20;
          *(_BYTE *)(v8 + 4) = (*(_BYTE *)(a1 + 697) & 0x20) == 0;
          v58 = *(_DWORD *)(a1 + 108);
          *(_DWORD *)(v8 + 8) = 0;
          *(_DWORD *)v8 = v58 + 1;
          v9 = (int)(*(_DWORD *)(a1 + 660) << 8) >> 8;
LABEL_10:
          *(_DWORD *)(v8 + 12) = v9;
          return 0LL;
        }
        switch ( a2 )
        {
          case 7:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v46 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v46 = *(_BYTE *)(a1 + 680) & 1;
            }
            if ( (*(_BYTE *)(a1 + 680) & 1) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0x60u )
              {
                v47 = *(_QWORD *)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 96;
                v48 = **(_QWORD **)(a1 + 832);
                *(_QWORD *)v47 = *(_QWORD *)(a1 + 272);
                *(_QWORD *)(v47 + 8) = *(_QWORD *)v48;
                *(_QWORD *)(v47 + 16) = *(_QWORD *)(a1 + 416);
                *(_QWORD *)(v47 + 24) = *(_QWORD *)(v48 + 8);
                *(_QWORD *)(v47 + 32) = *(_QWORD *)(v48 + 16);
                *(_QWORD *)(v47 + 40) = *(_QWORD *)(v48 + 24);
                *(_DWORD *)(v47 + 48) = *(_DWORD *)(v48 + 32);
                *(_DWORD *)(v47 + 52) = *(_DWORD *)(v48 + 36);
                *(_DWORD *)(v47 + 56) = *(_DWORD *)(a1 + 124);
                *(_DWORD *)(v47 + 60) = *(_DWORD *)(a1 + 128);
                *(_DWORD *)(v47 + 64) = *(_DWORD *)(a1 + 132);
                *(_QWORD *)(v47 + 72) = *(_QWORD *)(v48 + 40);
                *(_DWORD *)(v47 + 80) = *(_DWORD *)(a1 + 432);
                *(_QWORD *)(v47 + 88) = *(_QWORD *)(v48 + 48);
              }
              return 0LL;
            }
            break;
          case 6:
            if ( *(_DWORD *)(a3 + 40) >= 0xCu )
            {
              v56 = *(_QWORD *)(a3 + 32);
              *(_DWORD *)(a3 + 40) = 12;
              *(_BYTE *)v56 = *(_BYTE *)(a1 + 116) & 1;
              *(_DWORD *)(v56 + 4) = *(unsigned __int16 *)(a1 + 162);
              *(_DWORD *)(v56 + 8) = TcpComputeMssOption(
                                       *(_QWORD *)(a1 + 16),
                                       *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL),
                                       *(_QWORD *)(a1 + 24),
                                       (*(_BYTE *)(a1 + 699) & 2) != 0,
                                       (*(_DWORD *)(a1 + 712) & 0x20) != 0);
            }
            return 0LL;
          case 8:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v49 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v49 = (*(_BYTE *)(a1 + 680) & 4) != 0;
            }
            if ( *(_DWORD *)(a3 + 40) >= 4u )
            {
              v50 = *(_DWORD **)(a3 + 32);
              *(_DWORD *)(a3 + 40) = 4;
              *v50 = -1;
            }
            if ( (*(_BYTE *)(a1 + 680) & 4) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0x58u )
              {
                v51 = *(_QWORD *)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 88;
                v52 = *(_DWORD **)(*(_QWORD *)(a1 + 832) + 8LL);
                *(_DWORD *)v51 = *(_DWORD *)(a1 + 304);
                *(_DWORD *)(v51 + 4) = *(_DWORD *)(a1 + 308);
                *(_QWORD *)(v51 + 8) = *(_QWORD *)(a1 + 312);
                *(_DWORD *)(v51 + 16) = *(_DWORD *)(a1 + 320);
                *(_DWORD *)(v51 + 20) = *(_DWORD *)(a1 + 324);
                *(_QWORD *)(v51 + 24) = *(_QWORD *)(a1 + 328);
                *(_DWORD *)(v51 + 32) = *(_DWORD *)(a1 + 288);
                *(_DWORD *)(v51 + 36) = *(_DWORD *)(a1 + 292);
                *(_QWORD *)(v51 + 40) = *(_QWORD *)(a1 + 296);
                MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
                v54 = *(_DWORD *)(a1 + 396);
                v55 = MicrosecondCount / 0x3E8;
                if ( v54 )
                {
                  if ( v54 == 1 )
                  {
                    *(_DWORD *)(v51 + 4) += v55 - *(_DWORD *)(a1 + 336);
                  }
                  else if ( v54 == 2 )
                  {
                    *(_DWORD *)(v51 + 20) += v55 - *(_DWORD *)(a1 + 336);
                  }
                }
                else
                {
                  *(_DWORD *)(v51 + 36) += v55 - *(_DWORD *)(a1 + 336);
                }
                *(_DWORD *)(v51 + 48) = v52[1];
                *(_DWORD *)(v51 + 52) = *v52;
                *(_DWORD *)(v51 + 56) = v52[2];
                *(_DWORD *)(v51 + 60) = *(_DWORD *)(a1 + 192);
                *(_DWORD *)(v51 + 64) = v52[3];
                *(_DWORD *)(v51 + 68) = v52[4];
                *(_DWORD *)(v51 + 72) = *(_DWORD *)(a1 + 196);
                *(_DWORD *)(v51 + 76) = v52[5];
                *(_DWORD *)(v51 + 80) = v52[6];
              }
              return 0LL;
            }
            break;
          case 9:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v37 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v37 = (*(_BYTE *)(a1 + 680) & 2) != 0;
            }
            if ( (*(_BYTE *)(a1 + 680) & 2) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
              {
                v38 = *(_DWORD **)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 160;
                v39 = *(_DWORD **)(*(_QWORD *)(a1 + 832) + 16LL);
                *v38 = *(_DWORD *)(a1 + 1108);
                v38[1] = *(_DWORD *)(a1 + 1116);
                v38[2] = v39[1];
                v38[3] = *(unsigned __int8 *)(a1 + 656);
                v40 = v39[2];
                v38[5] = 0;
                v38[4] = v40;
                v38[6] = *(_DWORD *)(a1 + 1104);
                v41 = *(_DWORD *)(a1 + 1112);
                v38[8] = 0;
                v38[9] = 0;
                v38[7] = v41;
                v38[10] = v39[6];
                v38[11] = v39[7];
                v38[12] = v39[8];
                v38[13] = v39[9];
                v42 = v39[10];
                v38[15] = 0;
                v38[16] = 0;
                v38[17] = 0;
                v38[18] = 0;
                v38[14] = v42;
                v38[19] = 3;
                v43 = v39[16];
                v38[21] = 0;
                v38[20] = v43;
                v38[22] = v39[18];
                v44 = v39[19];
                v38[24] = 0;
                v38[23] = v44;
                v38[25] = *(unsigned __int8 *)(a1 + 659);
                v38[26] = v39[22];
                v38[27] = *(_DWORD *)(a1 + 616) >> 13;
                v38[28] = *(_DWORD *)(a1 + 620) >> 12;
                v38[29] = *(_DWORD *)(a1 + 628) >> 10;
                v38[30] = *(_DWORD *)(a1 + 624) >> 10;
                v38[31] = v39[24];
                v38[32] = v39[25];
                v38[33] = TcpComputeRtoTcb(a1);
                v38[34] = v45[27];
                v38[35] = v45[28];
                v38[36] = *(_DWORD *)(a1 + 164);
                v38[37] = v45[29];
                v38[38] = v45[30];
                v38[39] = v45[32];
              }
              return 0LL;
            }
            break;
          default:
            goto LABEL_108;
        }
        *(_DWORD *)(a3 + 24) = 0;
        return 0LL;
      }
LABEL_108:
      *(_DWORD *)(a3 + 24) = 0;
      result = 3221225659LL;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
    }
    if ( *(_DWORD *)(a3 + 8) )
    {
      v59 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v59 = (*(_BYTE *)(a1 + 680) & 8) != 0;
    }
    if ( (*(_BYTE *)(a1 + 680) & 8) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        *(_DWORD *)(a3 + 24) = 16;
        v60 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        v61 = *(int **)(a3 + 16);
        *v61 = v60;
        v61[1] = **(_DWORD **)(*(_QWORD *)(a1 + 832) + 24LL);
        v61[2] = *(_DWORD *)(a1 + 344) - v60;
        v61[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 24LL) + 4LL);
      }
      return 0LL;
    }
    goto LABEL_136;
  }
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v66 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v66 = (*(_BYTE *)(a1 + 680) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 680) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v67 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v68 = 0xFFFF << *(_BYTE *)(a1 + 709);
        *v67 = v68;
        if ( *(_DWORD *)(a1 + 448) < v68 )
          v68 = *(_DWORD *)(a1 + 448);
        *v67 = v68;
        v67[1] = **(_DWORD **)(*(_QWORD *)(a1 + 832) + 40LL);
        v67[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 4LL);
        v67[3] = 0xFFFF << *(_BYTE *)(a1 + 709);
        v67[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 8LL);
        v67[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 12LL);
        v67[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 20LL);
        v67[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 24LL);
        v67[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 28LL);
        v69 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v70 + 36) = v69;
        *(_DWORD *)(v70 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 32LL);
        v71 = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(v72 + 44) = v71;
        *(_DWORD *)(v72 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL) + 36LL);
        *(_BYTE *)(v72 + 52) = *(_BYTE *)(a1 + 709);
      }
      return 0LL;
    }
    goto LABEL_136;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v64 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v64 = (*(_BYTE *)(a1 + 680) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 680) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v65 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v65 = *(_DWORD *)(a1 + 148);
        *(_DWORD *)(v65 + 4) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v65 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 832) + 32LL);
        *(_BYTE *)(v65 + 12) = *(_BYTE *)(a1 + 708);
      }
      return 0LL;
    }
    goto LABEL_136;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v62 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v62 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v8 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)(v8 + 4) = *(_DWORD *)(a1 + 628);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(a1 + 624);
      *(_DWORD *)v8 = *(_DWORD *)(a1 + 620) >> 2;
      v9 = *(_DWORD *)(a1 + 616) >> 3;
      goto LABEL_10;
    }
    goto LABEL_108;
  }
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v63 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v63 = (*(unsigned __int16 *)(a1 + 680) >> 6) & 1;
    *((_DWORD *)v63 + 1) = (*(unsigned __int16 *)(a1 + 680) >> 7) & 1;
  }
  if ( (*(_BYTE *)(a1 + 680) & 0xC0) == 0 )
  {
LABEL_136:
    *(_DWORD *)(a3 + 24) = 0;
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v80, 0, 0x88uLL);
  v11 = *(_QWORD *)(a3 + 16);
  v77 = 0LL;
  *(_DWORD *)(a3 + 24) = 40;
  *(_OWORD *)v11 = 0LL;
  *(_OWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 32) = 0LL;
  v12 = *(_QWORD *)(a1 + 24);
  v76 = v80;
  v75 = *(_QWORD *)(a1 + 816);
  v13 = *(_QWORD *)(a1 + 16);
  v74 = v12;
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v13 + 48) + 80LL);
  if ( v14 == IpNlpQueryPathInformation )
  {
    v15 = *(_QWORD *)v12;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v16 = **(_QWORD **)(v15 + 8);
    if ( *(_DWORD *)(v16 + 20) != *(_DWORD *)(v12 + 24) )
    {
      RtlAcquireScalableWriteLock(v16 + 768, &LockHandle);
      IppValidatePathUnderLock(v12);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v17 = *(_DWORD *)(v12 + 28);
    if ( v80[14] )
    {
      if ( *(_DWORD *)v80[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v80[14]);
      }
      else if ( *(_DWORD *)v80[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v80[14]);
      }
    }
    v18 = **(_QWORD **)(*(_QWORD *)v12 + 8LL) + 768LL;
    v19 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    NewIrql = v19;
    v21 = ((LockArray_high & *(_DWORD *)(v18 + 8)) + 1LL) << 6;
    memset(&v79, 0, sizeof(v79));
    _InterlockedIncrement((volatile signed __int32 *)(v21 + v18));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v21 + v18));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v79);
      _InterlockedIncrement((volatile signed __int32 *)(v21 + v18));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
    }
    v22 = *(_QWORD *)(v12 + 168);
    if ( v22 )
    {
      if ( *(_DWORD *)v22 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 32), 1LL);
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
          v12,
          *(_QWORD *)(*(_QWORD *)v12 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v22);
        v22 = 0LL;
      }
    }
    v80[14] = v22;
    IppFillPathInformation(v12, v75, (__int64)v80, &v77);
    HIDWORD(v80[15]) = v17;
LABEL_32:
    v23 = -1;
    if ( (*(_BYTE *)(a1 + 680) & 0x40) == 0 )
      goto LABEL_42;
    v24 = **(unsigned int **)(*(_QWORD *)(a1 + 832) + 48LL);
    v25 = v80[11];
    if ( v24 >= v80[11] >> 3 )
    {
      *(_QWORD *)v11 = v80[11];
      *(_QWORD *)(v11 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 4LL);
      IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL),
                                    *(unsigned int *)(a1 + 192));
      goto LABEL_41;
    }
    if ( (_DWORD)v24 || (*(_DWORD *)(a1 + 616) & 0xFFFFFFF8) > 0x1F40 )
    {
      *(_QWORD *)v11 = 8 * v24;
      *(_QWORD *)(v11 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 4LL);
      v26 = *(char **)(*(_QWORD *)(a1 + 832) + 48LL);
      v27 = (*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 20;
      if ( (unsigned int)((*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 32) >> 20 )
        LODWORD(v27) = -1;
      if ( !(_DWORD)v27 || *(_DWORD *)(a1 + 192) <= 3 * ((unsigned int)v27 >> 2) || v26[8] <= 14 )
      {
        IsBandwidthEstimatePeaked = 0;
        goto LABEL_41;
      }
    }
    else
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)v11 = v25;
    }
    IsBandwidthEstimatePeaked = 1;
LABEL_41:
    *(_BYTE *)(v11 + 32) = IsBandwidthEstimatePeaked;
LABEL_42:
    if ( *(char *)(a1 + 680) >= 0 )
    {
LABEL_52:
      v34 = v80[14];
      if ( !v80[14] )
        return 0LL;
      v35 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 128LL);
      if ( (char *)v35 != (char *)IpNlpDereferenceNextHop )
      {
        v35(v80[14]);
        return 0LL;
      }
      if ( *(_DWORD *)v80[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v80[14]);
        return 0LL;
      }
      if ( *(_DWORD *)v80[14] != 1701736521 )
        return 0LL;
      v36 = *(_DWORD *)(v80[14] + 4LL);
      if ( v36 == 2 )
      {
        if ( (*(_BYTE *)(v80[14] + 69LL) & 9) != 8 )
        {
LABEL_58:
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v34);
          return 0LL;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v80[14] + 8LL) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 344LL) + 56LL));
        v36 = *(_DWORD *)(v34 + 4);
      }
      if ( v36 <= 0 )
        KeBugCheck(0x1Cu);
      goto LABEL_58;
    }
    v29 = **(unsigned int **)(*(_QWORD *)(a1 + 832) + 56LL);
    v30 = v80[12];
    if ( v29 >= v80[12] >> 3 )
    {
      *(_QWORD *)(v11 + 8) = v80[12];
      *(_QWORD *)(v11 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 4LL);
      v33 = TcpBwIsBandwidthEstimatePeaked(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 52LL));
      goto LABEL_51;
    }
    if ( (_DWORD)v29 || (*(_DWORD *)(a1 + 616) & 0xFFFFFFF8) > 0x1F40 )
    {
      *(_QWORD *)(v11 + 8) = 8 * v29;
      *(_QWORD *)(v11 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 4LL);
      v31 = *(char **)(*(_QWORD *)(a1 + 832) + 56LL);
      v32 = (*(unsigned int *)v31 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 20;
      if ( (unsigned int)((*(unsigned int *)v31 * ((unsigned __int64)*(unsigned int *)(a1 + 616) >> 3)) >> 32) >> 20 )
        LODWORD(v32) = v23;
      if ( !(_DWORD)v32 || *((_DWORD *)v31 + 13) <= 3 * ((unsigned int)v32 >> 2) || v31[8] <= 14 )
      {
        v33 = 0;
        goto LABEL_51;
      }
    }
    else
    {
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_QWORD *)(v11 + 8) = v30;
    }
    v33 = 1;
LABEL_51:
    *(_BYTE *)(v11 + 33) = v33;
    goto LABEL_52;
  }
  result = v14((__int64)&v74);
  if ( (int)result >= 0 )
    goto LABEL_32;
  return result;
}
