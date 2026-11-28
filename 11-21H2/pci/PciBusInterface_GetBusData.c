/*
 * XREFs of PciBusInterface_GetBusData @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1C000CED8 (PciVerifierRetrieveFailureData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B8B0 (WPP_RECORDER_SF_DDDDDD_ea_1C001B8B0.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B9FC (WPP_RECORDER_SF_qDD.c)
 *     PciReadRomImage @ 0x1C00751DC (PciReadRomImage.c)
 */

__int64 __fastcall PciBusInterface_GetBusData(
        __int64 a1,
        int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int Size)
{
  int v5; // ebx
  ULONG_PTR v6; // r12
  unsigned int v7; // r15d
  int v9; // r8d
  unsigned int v11; // r14d
  unsigned int v12; // r13d
  __int64 v13; // r15
  __int16 v14; // r8
  __int16 v15; // r9
  __int16 v16; // r10
  void *v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned int v22; // eax
  __int64 v23; // rcx
  KIRQL CurrentIrql; // r14
  char *v25; // r9
  unsigned int v26; // r10d
  unsigned int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rdx
  bool v30; // cc
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdi
  KIRQL v35; // bp
  _DWORD *v36; // rdx
  unsigned int v38; // edx
  __int64 v39; // rax
  __int64 FailureData; // rax
  __int64 v41; // rax
  int Timeout; // [rsp+20h] [rbp-B8h]
  unsigned int v43; // [rsp+60h] [rbp-78h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+64h] [rbp-74h]
  unsigned int v45; // [rsp+68h] [rbp-70h]
  void *v46; // [rsp+70h] [rbp-68h]
  HANDLE CurrentThreadId; // [rsp+78h] [rbp-60h]
  char *CurrentProcessId; // [rsp+80h] [rbp-58h]
  __int64 v49; // [rsp+88h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-48h]
  void *retaddr; // [rsp+D8h] [rbp+0h]
  KIRQL v53; // [rsp+F8h] [rbp+20h]

  v5 = 0;
  v6 = a4;
  v7 = -1;
  v43 = 0;
  v9 = a2;
  v45 = -1;
  v11 = 0;
  v12 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 80);
    v46 = retaddr;
    v49 = 0LL;
    if ( v13 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (char *)PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v53 = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v13 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 8));
      v12 = *(_DWORD *)(v13 + 36);
      v14 = CurrentProcessorNumber;
      v15 = (__int16)CurrentProcessId;
      v16 = (__int16)CurrentThreadId;
      v17 = v46;
      if ( v12
        && (v45 = (v12 - 1) % PciCfgAccessLogSize, v18 = *(_QWORD *)(v13 + 40) + 48LL * v45, (*(_DWORD *)v18 & 2) == 0)
        && (*(_DWORD *)v18 & 1) != 0
        && *(_WORD *)(v18 + 4) == (_WORD)CurrentProcessorNumber
        && *(_WORD *)(v18 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v18 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v18 + 40) == v46 )
      {
        v19 = KeQueryInterruptTimePrecise(&v49);
        ++*(_DWORD *)(v18 + 20);
        *(_QWORD *)(v18 + 32) = v19;
        v12 = *(_DWORD *)(v13 + 36) - 1;
      }
      else
      {
        v38 = v12 % PciCfgAccessLogSize;
        *(_DWORD *)(v13 + 36) = v12 + 1;
        v45 = v38;
        v18 = *(_QWORD *)(v13 + 40) + 48LL * v38;
        *(_QWORD *)(v18 + 40) = v17;
        *(_DWORD *)v18 = 1;
        *(_WORD *)(v18 + 10) = v6;
        *(_WORD *)(v18 + 12) = Size;
        *(_WORD *)(v18 + 4) = v14;
        *(_WORD *)(v18 + 6) = v15;
        *(_WORD *)(v18 + 8) = v16;
        v39 = KeQueryInterruptTimePrecise(&v49);
        *(_QWORD *)(v18 + 24) = v39;
        *(_QWORD *)(v18 + 32) = v39;
        *(_DWORD *)(v18 + 20) = 1;
      }
      *(_DWORD *)v18 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(v53);
      v9 = a2;
    }
    v7 = v45;
  }
  v20 = 4LL;
  if ( (unsigned int)v6 + Size >= (unsigned int)v6 )
  {
    if ( !v9 )
      goto LABEL_15;
    if ( v9 == 1382638416 )
    {
      v43 = Size;
      PciReadRomImage(a1, 4, (_DWORD)a3, a4, (__int64)&v43);
      v11 = v43;
    }
    else
    {
      FailureData = PciVerifierRetrieveFailureData(4LL);
      if ( FailureData )
      {
        Timeout = FailureData + 8;
        VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 4LL, *(unsigned int *)(FailureData + 4));
LABEL_15:
        v21 = *(_QWORD *)(a1 + 1408);
        v22 = 4096;
        if ( (v21 & 0x10000) == 0 )
          v22 = 256;
        if ( (unsigned int)v6 + Size > v22 )
          goto LABEL_36;
        if ( *(_DWORD *)(a1 + 1148) == 3 && *(_DWORD *)(a1 + 1096) == 4 )
        {
          v41 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v41 + 144) )
          {
            if ( (*(_DWORD *)(v41 + 728) & 0x100LL) == 0 )
              goto LABEL_60;
          }
          else
          {
            LODWORD(v21) = (v21 >> 29) & 1;
            if ( (_DWORD)v21 )
              goto LABEL_60;
          }
        }
        v23 = *(_QWORD *)(a1 + 144);
        if ( (*(_DWORD *)(v23 + 728) & 0x40000000) != 0 )
        {
LABEL_60:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              LOBYTE(v21) = 2;
              WPP_RECORDER_SF_qDD(
                *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                v21,
                6,
                14,
                (__int64)&WPP_ef24e18f4e0536a90dca1488ec0907a0_Traceguids,
                a1,
                v6,
                Size);
            }
            v11 = v43;
          }
          memset(a3, 255, Size);
          goto LABEL_36;
        }
        if ( v23 )
        {
          while ( !_bittest64((const signed __int64 *)(v23 + 728), 0x26u) )
          {
            v23 = *(_QWORD *)(v23 + 104);
            if ( !v23 )
              goto LABEL_23;
          }
          goto LABEL_60;
        }
LABEL_23:
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql < 2u )
        {
          KeEnterCriticalRegion();
          KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
          v25 = (char *)&PciConfigDoubleBuffer + v6;
        }
        else
        {
          v25 = (char *)a3;
        }
        v26 = 4096;
        v27 = (*(_DWORD *)(a1 + 32) >> 5) & 7 | (8
                                               * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28))));
        CurrentProcessId = v25;
        v28 = (32 * (v27 & 7)) | ((unsigned __int8)v27 >> 3);
        v29 = v27 >> 8;
        if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
          v26 = 256;
        if ( (unsigned int)v6 + Size > v26 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_DDDDDD(
              *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
              *(_DWORD *)(a1 + 32) & 0x1F,
              v28,
              10,
              Timeout,
              *(_DWORD *)(a1 + 28),
              *(_DWORD *)(a1 + 32) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
              v6,
              Size,
              v26);
            v25 = CurrentProcessId;
          }
          memset(v25, 255, Size);
        }
        else if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                           + 32LL))(
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                    v29,
                    v28) != Size )
        {
          KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v6, 1uLL);
        }
        if ( *(_BYTE *)(a1 + 49) )
        {
          v30 = (unsigned int)v6 <= 0x3C;
          if ( (unsigned int)v6 >= 0x3C )
            goto LABEL_31;
          if ( (unsigned int)v6 + Size - 1 >= 0x3C )
          {
            v30 = (unsigned int)v6 <= 0x3C;
LABEL_31:
            if ( v30 )
              CurrentProcessId[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 908);
          }
        }
        if ( CurrentIrql < 2u )
        {
          memmove(a3, (char *)&PciConfigDoubleBuffer + v6, Size);
          KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
          KeLeaveCriticalRegion();
        }
        v11 = Size;
      }
    }
LABEL_36:
    v20 = 4LL;
  }
  if ( v7 != -1 )
  {
    if ( a3 && v11 )
    {
      if ( v11 < 4 )
        v20 = v11;
      v31 = 0;
      do
      {
        v32 = *a3++;
        v33 = v32 << v31;
        v31 += 8;
        v5 |= v33;
        --v20;
      }
      while ( v20 );
    }
    v34 = *(_QWORD *)(a1 + 80);
    v35 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v34 + 8));
    if ( *(_DWORD *)(v34 + 36) - v12 <= PciCfgAccessLogSize )
    {
      v36 = (_DWORD *)(*(_QWORD *)(v34 + 40) + 48LL * v7);
      *v36 |= 4u;
      v36[4] = v5;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v34 + 8));
    KeLowerIrql(v35);
  }
  return v11;
}
