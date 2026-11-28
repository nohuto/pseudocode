/*
 * XREFs of PciBusInterface_GetBusData @ 0x1C0001540
 * Callers:
 *     <none>
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1C000CF28 (PciVerifierRetrieveFailureData.c)
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001AF48 (WPP_RECORDER_SF_DDDDDD_ea_1C001AF48.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B0E0 (WPP_RECORDER_SF_qDD.c)
 *     PciReadRomImage @ 0x1C007AE6C (PciReadRomImage.c)
 */

__int64 __fastcall PciBusInterface_GetBusData(__int64 a1, int a2, unsigned __int8 *a3, unsigned int a4, size_t Size)
{
  size_t v5; // r12
  int v6; // edi
  ULONG_PTR v8; // r15
  int v10; // r9d
  unsigned int v11; // r14d
  __int64 v12; // r13
  unsigned int v13; // ecx
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // r13d
  unsigned int v17; // edx
  __int64 v18; // rax
  unsigned int v19; // r10d
  __int64 FailureData; // rax
  int v21; // r9d
  unsigned __int64 v22; // rdx
  unsigned int v23; // eax
  __int64 v24; // r13
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rdx
  int v28; // eax
  char v29; // cl
  __int64 v30; // rcx
  unsigned int v31; // r8d
  int v32; // ecx
  unsigned int v33; // ebx
  char *v34; // r13
  size_t v35; // rbx
  bool v36; // cc
  __int64 v37; // rdi
  KIRQL v38; // bp
  _DWORD *v39; // rdx
  unsigned int v41; // [rsp+60h] [rbp-68h]
  int v42; // [rsp+64h] [rbp-64h]
  unsigned __int16 CurrentThreadId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+78h] [rbp-50h]
  char *v45; // [rsp+78h] [rbp-50h]
  __int64 v46; // [rsp+80h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-40h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  __int16 CurrentProcessorNumber; // [rsp+E8h] [rbp+20h]
  unsigned int v51; // [rsp+E8h] [rbp+20h]

  v5 = (unsigned int)Size;
  v6 = 0;
  v8 = a4;
  v10 = a2;
  v41 = -1;
  v11 = 0;
  v42 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 80);
    v46 = 0LL;
    if ( v12 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      LOBYTE(Size) = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v12 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
      v13 = *(_DWORD *)(v12 + 36);
      v42 = v13;
      if ( v13
        && (v41 = (v13 - 1) % PciCfgAccessLogSize, v14 = *(_QWORD *)(v12 + 40) + 48LL * v41, (*(_DWORD *)v14 & 2) == 0)
        && (*(_DWORD *)v14 & 1) != 0
        && *(_WORD *)(v14 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v14 + 6) == CurrentProcessId
        && *(_WORD *)(v14 + 8) == CurrentThreadId
        && *(void **)(v14 + 40) == retaddr )
      {
        v15 = KeQueryInterruptTimePrecise(&v46);
        ++*(_DWORD *)(v14 + 20);
        *(_QWORD *)(v14 + 32) = v15;
        v16 = *(_DWORD *)(v12 + 36) - 1;
        *(_WORD *)(v14 + 10) = v8;
        v42 = v16;
        *(_WORD *)(v14 + 12) = v5;
      }
      else
      {
        v17 = v13 % PciCfgAccessLogSize;
        *(_DWORD *)(v12 + 36) = v13 + 1;
        v41 = v17;
        v14 = *(_QWORD *)(v12 + 40) + 48LL * v17;
        *(_DWORD *)v14 = 1;
        *(_WORD *)(v14 + 10) = v8;
        *(_WORD *)(v14 + 12) = v5;
        *(_QWORD *)(v14 + 40) = retaddr;
        *(_WORD *)(v14 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v14 + 6) = CurrentProcessId;
        *(_WORD *)(v14 + 8) = CurrentThreadId;
        v18 = KeQueryInterruptTimePrecise(&v46);
        *(_QWORD *)(v14 + 24) = v18;
        *(_QWORD *)(v14 + 32) = v18;
        *(_DWORD *)(v14 + 20) = 1;
      }
      *(_DWORD *)v14 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(Size);
      v10 = a2;
    }
  }
  v19 = 4;
  if ( (int)v8 + (int)v5 >= (unsigned int)v8 )
  {
    if ( v10 )
    {
      if ( v10 == 1382638416 )
      {
        LODWORD(Size) = v5;
        PciReadRomImage(a1, a2, (_DWORD)a3, 1382638416, (__int64)&Size);
        v11 = Size;
LABEL_29:
        v19 = 4;
        goto LABEL_30;
      }
      FailureData = PciVerifierRetrieveFailureData(4LL);
      if ( !FailureData )
        goto LABEL_30;
      VfFailDeviceNode(
        *(_QWORD *)(a1 + 128),
        246LL,
        v19,
        *(unsigned int *)(FailureData + 4),
        FailureData + 8,
        *(_QWORD *)(FailureData + 16),
        "%DevObj%Ulong",
        *(_QWORD *)(a1 + 128),
        v21);
    }
    v22 = *(_QWORD *)(a1 + 1408);
    v23 = 4096;
    if ( (v22 & 0x10000) == 0 )
      v23 = 256;
    if ( (int)v8 + (int)v5 > v23 )
      goto LABEL_29;
    if ( *(_DWORD *)(a1 + 1148) == 3 && *(_DWORD *)(a1 + 1096) == 4 )
    {
      v24 = a1 + 144;
      v25 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v25 + 144) )
      {
        if ( (*(_DWORD *)(v25 + 728) & 0x100LL) == 0 )
        {
LABEL_25:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            LOBYTE(v22) = 2;
            WPP_RECORDER_SF_qDD(
              *(_QWORD *)(*(_QWORD *)v24 + 864LL),
              v22,
              6,
              20,
              (__int64)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
              a1,
              v8,
              v5);
          }
          memset(a3, 255, v5);
          goto LABEL_29;
        }
      }
      else if ( ((v22 >> 29) & 1) != 0 )
      {
        goto LABEL_25;
      }
    }
    v30 = *(_QWORD *)(a1 + 144);
    v24 = a1 + 144;
    if ( (*(_DWORD *)(v30 + 728) & 0x40000000) != 0 || (v22 & 0x1000000000000LL) != 0 )
      goto LABEL_25;
    if ( v30 )
    {
      while ( !_bittest64((const signed __int64 *)(v30 + 728), 0x26u) )
      {
        v30 = *(_QWORD *)(v30 + 104);
        if ( !v30 )
          goto LABEL_45;
      }
      goto LABEL_25;
    }
LABEL_45:
    LOBYTE(Size) = KeGetCurrentIrql();
    if ( (unsigned __int8)Size >= 2u )
    {
      v45 = (char *)a3;
    }
    else
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
      v45 = (char *)&PciConfigDoubleBuffer + v8;
    }
    v31 = 4096;
    v32 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    v33 = (32 * v32) | ((v32 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 28))))) >> 3) & 0x1F;
    v51 = (v32 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 28))))) >> 8;
    if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
      v31 = 256;
    if ( (int)v8 + (int)v5 <= v31 )
    {
      Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
      v34 = v45;
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                          + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             v51,
             v33,
             v45,
             v8,
             v5) != (_DWORD)v5 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v8, 1uLL);
      v35 = v5;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DDDDDD(
          *(_QWORD *)(*(_QWORD *)v24 + 864LL),
          *(_DWORD *)(a1 + 32) & 0x1F,
          7,
          10,
          (__int64)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
          *(_DWORD *)(a1 + 28),
          *(_DWORD *)(a1 + 32) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
          v8,
          v5,
          v31);
      }
      v34 = v45;
      v35 = v5;
      memset(v45, 255, v5);
    }
    if ( *(_BYTE *)(a1 + 49) )
    {
      v36 = (unsigned int)v8 <= 0x3C;
      if ( (unsigned int)v8 >= 0x3C )
        goto LABEL_62;
      if ( (unsigned int)(v8 + v5 - 1) >= 0x3C )
      {
        v36 = (unsigned int)v8 <= 0x3C;
LABEL_62:
        if ( v36 )
          v34[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 908);
      }
    }
    if ( (unsigned __int8)Size < 2u )
    {
      memmove(a3, (char *)&PciConfigDoubleBuffer + v8, v35);
      KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
      KeLeaveCriticalRegion();
    }
    v11 = v5;
    goto LABEL_29;
  }
LABEL_30:
  if ( v41 != -1 )
  {
    if ( a3 && v11 )
    {
      v26 = 0;
      if ( v11 < 4 )
        v19 = v11;
      v27 = v19;
      do
      {
        v28 = *a3++;
        v29 = v6;
        v6 += 8;
        v26 |= v28 << v29;
        --v27;
      }
      while ( v27 );
    }
    else
    {
      v26 = 0;
    }
    v37 = *(_QWORD *)(a1 + 80);
    v38 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v37 + 8));
    if ( *(_DWORD *)(v37 + 36) - v42 <= (unsigned int)PciCfgAccessLogSize )
    {
      v39 = (_DWORD *)(*(_QWORD *)(v37 + 40) + 48LL * v41);
      *v39 |= 4u;
      v39[4] = v26;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v37 + 8));
    KeLowerIrql(v38);
  }
  return v11;
}
