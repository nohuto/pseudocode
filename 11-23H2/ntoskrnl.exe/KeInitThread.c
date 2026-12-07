/*
 * XREFs of KeInitThread
 * Callers:
 *     KiAllocatePrcbThread
 *     KiInitializeAndStartInitialThread
 *     PspAllocateThread
 * Callees:
 *     KeAbInitializeThreadState
 *     KeCopyXfdMaskToTeb
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInitializeTimerEx
 *     KiCreateKernelShadowStack
 *     KiDeleteKernelShadowStack
 *     KiInitializeContextThread
 *     memset
 *     MmCreateKernelStack
 *     MmDeleteKernelStackEx
 */

__int64 __fastcall KeInitThread(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 AffinityPrimaryGroup; // rcx
  unsigned __int16 v12; // bx
  unsigned __int64 v13; // r10
  __int64 v14; // rdx
  _QWORD *v15; // r13
  ULONG_PTR *v16; // r12
  __int64 v17; // r8
  int v18; // ebx
  ULONG_PTR v19; // r15
  int v21; // edx
  unsigned int v22; // ecx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 KernelStack; // rcx
  size_t v27; // r8
  void *v28; // rcx
  unsigned __int16 v29; // [rsp+40h] [rbp-78h]
  ULONG_PTR v30; // [rsp+48h] [rbp-70h]
  __int64 v31; // [rsp+50h] [rbp-68h] BYREF
  __int64 v32; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-58h]
  __int64 v34; // [rsp+68h] [rbp-50h]
  __int64 v35; // [rsp+70h] [rbp-48h]
  char v36; // [rsp+C8h] [rbp+10h]
  char v37; // [rsp+D0h] [rbp+18h]
  char v38; // [rsp+D8h] [rbp+20h]

  v31 = 0LL;
  v32 = 0LL;
  v37 = 0;
  v4 = 5;
  v30 = 0LL;
  v36 = 0;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  *(_QWORD *)(a1 + 784) = a1 + 776;
  *(_QWORD *)(a1 + 776) = a1 + 776;
  v5 = (__int64 *)(a1 + 344);
  v6 = 4LL;
  do
  {
    *v5 = a1;
    v5 += 6;
    --v6;
  }
  while ( v6 );
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a1 + 120) & 0xFFFFFFFB | (4
                                                              * (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 632LL) & 1 | 0x8010));
  *(_DWORD *)(a1 + 84) = 16 * KiShortExecutionCycles;
  *(_QWORD *)(a1 + 160) = a1 + 152;
  *(_QWORD *)(a1 + 152) = a1 + 152;
  *(_QWORD *)(a1 + 176) = a1 + 168;
  *(_QWORD *)(a1 + 168) = a1 + 168;
  *(_QWORD *)(a1 + 184) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 544) = *(_QWORD *)(a2 + 48);
  v7 = *(_DWORD *)(a1 + 116) & 0xFFFFBFFF;
  if ( (*(_DWORD *)(a2 + 60) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a1 + 116) | 0x4000;
  }
  *(_DWORD *)(a1 + 116) = v7;
  *(_BYTE *)(a1 + 390) = ((*(_DWORD *)(a2 + 60) & 2) != 0) + 1;
  if ( !*(_QWORD *)(a2 + 32) )
  {
    if ( (*(_DWORD *)(a2 + 60) & 0x10) != 0 )
    {
      v21 = v7 | 0x100;
    }
    else
    {
      v21 = v7 | 0x400;
    }
    *(_DWORD *)(a1 + 116) = v21;
  }
  KeInitializeApc(
    a1 + 648,
    a1,
    0,
    (__int64)xHalTimerWatchdogStop,
    (__int64)xHalTimerWatchdogStop,
    (__int64)KiSchedulerApc,
    0,
    a1);
  KeInitializeEvent((PRKEVENT)(a1 + 736), NotificationEvent, 1u);
  KeInitializeTimerEx((PKTIMER)(a1 + 256), NotificationTimer);
  *(_QWORD *)(a1 + 304) = KiWaitNever ^ __ROR8__((a1 + 256) ^ _byteswap_uint64(KiWaitAlways), KiWaitNever);
  v8 = (_QWORD *)(a1 + 464);
  *(_DWORD *)(a1 + 480) = 16909313;
  v9 = a1 + 264;
  v10 = *(_QWORD *)(a1 + 264);
  if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 )
  {
    __fastfail(3u);
  }
  *v8 = v10;
  *(_QWORD *)(a1 + 472) = v9;
  *(_QWORD *)(v10 + 8) = v8;
  *(_QWORD *)v9 = v8;
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 40);
  *(_BYTE *)a1 = 6;
  AffinityPrimaryGroup = KeGetCurrentThread()->AffinityPrimaryGroup;
  if ( *(_DWORD *)(a2 + 56) )
  {
    v12 = *(_WORD *)(a2 + 56) - 1;
  }
  else
  {
    v12 = *(_WORD *)(*(_QWORD *)(a2 + 48) + 2 * AffinityPrimaryGroup + 772);
  }
  v29 = v12;
  v13 = 0LL;
  if ( (*(_DWORD *)(a2 + 60) & 2) == 0 )
  {
    v13 = a1;
  }
  v33 = v13;
  v38 = 0;
  v14 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
LABEL_14:
    v15 = (_QWORD *)(a1 + 40);
    v34 = a1 + 40;
    *(_QWORD *)(a1 + 40) = v14;
    v16 = (ULONG_PTR *)(a1 + 56);
    v35 = a1 + 56;
    *(_QWORD *)(a1 + 56) = v14;
    *(_QWORD *)(a1 + 48) = v14 - (unsigned int)KeKernelStackSize;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v22 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 116) = v22 | 0x400000;
      v23 = *(_DWORD *)(a2 + 60);
      if ( (v23 & 1) == 0 )
      {
        if ( (v23 & 8) != 0 )
        {
          v4 = 2;
        }
        else if ( (v22 & 0x400) != 0 )
        {
          v4 = 1;
        }
        else
        {
          v4 = (v22 >> 8) & 1;
        }
        v18 = KiCreateKernelShadowStack(v13, v4, 0, v12, &v32, &v31);
        if ( v18 < 0 )
        {
          v19 = 0LL;
          goto LABEL_21;
        }
        v37 = 1;
        v24 = v31;
        *(_QWORD *)(a1 + 1032) = v31;
        *(_QWORD *)(a1 + 1040) = v24 + 8;
        v25 = v32;
        *(_QWORD *)(a1 + 1048) = v32;
        *(_QWORD *)(a1 + 1056) = v4 | *(_DWORD *)(a1 + 1056) & 0xFF8 | (v25 - 12288) & 0xFFFFFFFFFFFFF000uLL;
      }
    }
    *(_BYTE *)(a1 + 126) = *(_BYTE *)(a1 + 126) & 0x80 | 8;
    if ( KeHeteroSystem )
    {
      *(_BYTE *)(a1 + 125) = KiDefaultHeteroCpuPolicy;
    }
    KeAbInitializeThreadState(a1);
    *(_QWORD *)(a1 + 880) = 1LL;
    *(_QWORD *)(a1 + 1008) = 1LL;
    if ( _bittest64(&KeFeatureBits, 0x37u) )
    {
      *(_QWORD *)(a1 + 1064) = SharedUserData.XState.EnabledFeatures & ~(unsigned int)*(_QWORD *)(a2 + 64) & 0x40000;
      if ( (*(_DWORD *)(a1 + 116) & 0x400) == 0 )
      {
        KeCopyXfdMaskToTeb((_QWORD *)a1);
      }
      if ( *(_QWORD *)(a2 + 64) )
      {
        KernelStack = MmCreateKernelStack(0x20u, v29, v33);
        v30 = KernelStack;
        if ( !KernelStack )
        {
          v18 = -1073741670;
          v19 = 0LL;
          goto LABEL_30;
        }
        v27 = (unsigned int)KeDecoupledStateSaveAreaLength;
        v28 = (void *)(KernelStack - (unsigned int)KeDecoupledStateSaveAreaLength);
        *(_QWORD *)(a1 + 96) = v28;
        *(_DWORD *)(a1 + 116) |= 0x800000u;
        memset(v28, 0, v27);
        v36 = 1;
      }
    }
    if ( (*(_DWORD *)(a2 + 60) & 4) == 0 )
    {
      KiInitializeContextThread(a1, a2, v17);
    }
    v18 = 0;
    v19 = v30;
LABEL_21:
    if ( v18 >= 0 )
    {
      return (unsigned int)v18;
    }
    goto LABEL_30;
  }
  v14 = MmCreateKernelStack(8u, v12, v13);
  if ( v14 )
  {
    v38 = 1;
    v13 = v33;
    goto LABEL_14;
  }
  v18 = -1073741670;
  v16 = (ULONG_PTR *)(a1 + 56);
  v15 = (_QWORD *)(a1 + 40);
  v19 = 0LL;
LABEL_30:
  if ( v38 )
  {
    MmDeleteKernelStackEx(*v16, 2, a1);
    *v15 = 0LL;
  }
  if ( v36 )
  {
    MmDeleteKernelStackEx(v19, 8, a1);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  if ( v37 )
  {
    KiDeleteKernelShadowStack(*(_QWORD *)(a1 + 1048), v4, 0, *(_QWORD *)(a1 + 1032));
    *(_QWORD *)(a1 + 1032) = 0LL;
  }
  return (unsigned int)v18;
}
