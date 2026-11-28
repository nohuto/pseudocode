/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C001C4F0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00930AC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096290 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01B6550 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRouteForUser @ 0x1C0099218 (IppDereferenceRouteForUser.c)
 *     IppNotifyRouteChange @ 0x1C0099498 (IppNotifyRouteChange.c)
 *     IppFreeRoute @ 0x1C009964C (IppFreeRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C0184548 (IppLogRouteChangeEvents.c)
 *     IppUpdateRouteDgdState @ 0x1C0186300 (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(int a1, __int64 a2, __int64 a3, char *a4)
{
  unsigned int v4; // esi
  char v5; // r14
  int v9; // ecx
  int v10; // ecx
  char v11; // al
  int v12; // ecx
  int v13; // ebp
  int v14; // r8d
  int v15; // ecx
  int v16; // edx
  char v17; // al
  int v18; // ecx
  char v19; // al
  int v20; // eax
  int v21; // edx
  int v22; // eax
  char v23; // cl
  char v24; // cl
  char v25; // cl
  char v26; // cl
  __int64 *v27; // rdi
  __int64 v28; // rcx
  bool v29; // zf
  unsigned __int64 v30; // rbp
  int v31; // ecx
  __int64 v32; // r12
  int v33; // r15d
  int v34; // eax
  int v35; // ecx
  unsigned int v36; // edx
  __int64 result; // rax
  int v38; // ecx
  unsigned int v39; // edx
  unsigned __int64 v40; // rcx
  unsigned int v41; // edx
  unsigned __int64 v42; // rcx
  __int64 *v43; // rcx
  __int64 **v44; // rax
  __int64 v45; // [rsp+30h] [rbp-38h] BYREF
  char v46; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 0;
  if ( !a1 )
    goto LABEL_4;
  v9 = a1 - 1;
  if ( !v9 )
    goto LABEL_4;
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_4;
  v38 = v10 - 1;
  if ( !v38 )
  {
    IppDereferenceRouteForUser(a3);
    goto LABEL_43;
  }
  if ( v38 == 3 )
  {
LABEL_4:
    if ( a4 )
    {
      v11 = *a4;
      if ( *a4 != -1 && *(_BYTE *)(a3 + 64) != v11 )
      {
        *(_BYTE *)(a3 + 64) = v11;
        v5 = 1;
        v4 = 512;
      }
      v12 = *((_DWORD *)a4 + 1);
      v13 = *(_DWORD *)(a3 + 100);
      v14 = 2 * v12;
      if ( (unsigned int)(2 * v12) >> 1 != v12 )
        v14 = -1;
      *(_DWORD *)(a3 + 100) = v14;
      v15 = *((_DWORD *)a4 + 2);
      v16 = 2 * v15;
      if ( (unsigned int)(2 * v15) >> 1 != v15 )
        v16 = -1;
      *(_DWORD *)(a3 + 104) = v16;
      v17 = a4[24];
      if ( !v14 )
        v5 = 1;
      v18 = v4 | 4;
      if ( v14 )
        v18 = v4;
      if ( v17 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v17) & 1;
      v19 = a4[25];
      if ( v19 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v19)) & 2;
      v20 = *((_DWORD *)a4 + 3);
      v4 = v18;
      if ( v20 != -1 && *(_DWORD *)(a3 + 108) != v20 )
      {
        *(_DWORD *)(a3 + 108) = v20;
        v5 = 1;
        v4 = v18 | 8;
      }
      v21 = *((_DWORD *)a4 + 7);
      if ( v21 != -1 && *(_DWORD *)(a3 + 116) != v21 )
      {
        IppUpdateRouteDgdState(a3, v21, 0, 0, 7);
        v5 = 1;
        v4 |= *((_DWORD *)a4 + 7) != 0 ? 1024 : 2048;
      }
      v22 = *((_DWORD *)a4 + 4);
      if ( v22 != -1 && *(_DWORD *)(a3 + 112) != v22 )
      {
        *(_DWORD *)(a3 + 112) = v22;
        v5 = 1;
        v4 |= 0x10u;
      }
      v23 = a4[21];
      if ( v23 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v23 )
      {
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v23)) & 8;
        v4 |= 0x20u;
      }
      v24 = a4[26];
      if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v24 )
      {
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v24)) & 0x10;
        v4 |= 0x40u;
      }
      v25 = a4[22];
      if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v25 )
      {
        v4 |= 0x80u;
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v25)) & 2;
        *(_DWORD *)(a2 + 140) = 1;
        v39 = 1;
        v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v40 != -1 )
          v39 = v40 + 1;
        IppTimerUpdateNextExpirationTick(v40, v39);
      }
      v26 = a4[23];
      if ( v26 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v26 )
      {
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v26)) & 4;
        v4 |= 0x100u;
      }
      if ( !*(_DWORD *)(a3 + 100) && v13 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 140) = 1;
        v41 = 1;
        v42 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v42 != -1 )
          v41 = v42 + 1;
        IppTimerUpdateNextExpirationTick(v42, v41);
      }
    }
    v27 = (__int64 *)(a3 + 72);
    if ( (__int64 *)*v27 != v27 )
    {
      v28 = *(_QWORD *)(a2 + 520);
      *(_DWORD *)(a3 + 92) = 0;
      v29 = *(_DWORD *)(a3 + 88) == 0;
      v46 = 0;
      if ( v29 )
      {
        v43 = (__int64 *)*v27;
        if ( *(__int64 **)(*v27 + 8) != v27 || (v44 = *(__int64 ***)(a3 + 80), *v44 != v27) )
          __fastfail(3u);
        *v44 = v43;
        v43[1] = (__int64)v44;
      }
      else
      {
        RtlCleanupTimerWheelEntry(v28, a3 + 72, &v46);
      }
      *(_OWORD *)v27 = 0LL;
      *(_QWORD *)(a3 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
    }
    v30 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( (*(_BYTE *)(a3 + 28) & 4) == 0 )
    {
      v31 = *(_DWORD *)(a3 + 100);
      if ( (unsigned int)(v31 - 1) <= 0xFFFFFFFD )
      {
        v32 = *(_QWORD *)(a2 + 520);
        v33 = v31 + v30;
        if ( v31 + (_DWORD)v30 )
        {
          v34 = v31 + v30;
        }
        else
        {
          v34 = 1;
          v33 = 1;
        }
        v35 = *(_DWORD *)(a3 + 88);
        *(_DWORD *)(a3 + 92) = v34;
        if ( !v35 || v34 - v35 < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v32) )
            RtlResumeTimerWheel(v32, (unsigned int)v30);
          v36 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v32, a3 + 72) != 0 ? v33 : 0;
          if ( v36 )
            IppTimerUpdateNextExpirationTick(v30, v36);
        }
      }
    }
    if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
    {
      IppNotifyRouteChange(a3, 1LL, 1LL);
    }
    else if ( v5 )
    {
      IppNotifyRouteChange(a3, 0LL, v4);
      if ( (byte_1C0221745 & 8) != 0 )
        IppLogRouteChangeEvents(2LL, a2, a3);
    }
  }
LABEL_43:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 20), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v45 = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v45);
  return result;
}
