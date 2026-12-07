/*
 * XREFs of PciBusInterface_GetBusData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage
 *     memmove
 *     memset
 *     PciReadRomImage
 *     PciVerifierRetrieveFailureData
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall PciBusInterface_GetBusData(ULONG_PTR a1, __int64 a2, _BYTE *a3, unsigned int a4, size_t Size)
{
  size_t v5; // r12
  int v6; // edi
  ULONG_PTR v8; // r15
  int v10; // r9d
  unsigned int v11; // r14d
  __int64 v12; // r13
  unsigned int v13; // ecx
  __int64 v14; // rbx
  ULONG64 v15; // rax
  int v16; // r13d
  unsigned int v17; // edx
  ULONG64 v18; // rax
  unsigned int v19; // r10d
  _DWORD *FailureData; // rax
  int v21; // r9d
  unsigned __int64 v22; // rdx
  unsigned int v23; // eax
  ULONG_PTR v24; // r13
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rdx
  int v28; // eax
  char v29; // cl
  __int64 v30; // rcx
  unsigned int v31; // r8d
  int v32; // ecx
  unsigned int v33; // ebx
  int v34; // eax
  char *v35; // r13
  size_t v36; // rbx
  bool v37; // cc
  __int64 v38; // rdi
  KIRQL v39; // bp
  _DWORD *v40; // rdx
  char v42[8]; // [rsp+30h] [rbp-98h]
  char v43[8]; // [rsp+38h] [rbp-90h]
  __int64 v44; // [rsp+40h] [rbp-88h]
  unsigned int v45; // [rsp+60h] [rbp-68h]
  int v46; // [rsp+64h] [rbp-64h]
  unsigned __int16 CurrentThreadId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+78h] [rbp-50h]
  char *v49; // [rsp+78h] [rbp-50h]
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-40h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  int v53; // [rsp+D8h] [rbp+10h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+E8h] [rbp+20h]
  unsigned int v55; // [rsp+E8h] [rbp+20h]

  v53 = a2;
  v5 = (unsigned int)Size;
  v6 = 0;
  v8 = a4;
  v10 = a2;
  v45 = -1;
  v11 = 0;
  v46 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 80);
    QpcTimeStamp = 0LL;
    if ( v12 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      LOBYTE(Size) = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v12 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
      v13 = *(_DWORD *)(v12 + 36);
      v46 = v13;
      if ( v13
        && (v45 = (v13 - 1) % PciCfgAccessLogSize, v14 = *(_QWORD *)(v12 + 40) + 48LL * v45, (*(_DWORD *)v14 & 2) == 0)
        && (*(_DWORD *)v14 & 1) != 0
        && *(_DWORD *)(v14 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v14 + 8) == CurrentThreadId
        && *(void **)(v14 + 40) == retaddr )
      {
        v15 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        ++*(_DWORD *)(v14 + 20);
        *(_QWORD *)(v14 + 32) = v15;
        v16 = *(_DWORD *)(v12 + 36) - 1;
        *(_WORD *)(v14 + 10) = v8;
        v46 = v16;
        *(_WORD *)(v14 + 12) = v5;
      }
      else
      {
        v17 = v13 % PciCfgAccessLogSize;
        *(_DWORD *)(v12 + 36) = v13 + 1;
        v45 = v17;
        v14 = *(_QWORD *)(v12 + 40) + 48LL * v17;
        *(_DWORD *)v14 = 1;
        *(_WORD *)(v14 + 10) = v8;
        *(_WORD *)(v14 + 12) = v5;
        *(_QWORD *)(v14 + 40) = retaddr;
        *(_WORD *)(v14 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v14 + 6) = CurrentProcessId;
        *(_WORD *)(v14 + 8) = CurrentThreadId;
        v18 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        *(_QWORD *)(v14 + 24) = v18;
        *(_QWORD *)(v14 + 32) = v18;
        *(_DWORD *)(v14 + 20) = 1;
      }
      *(_DWORD *)v14 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(Size);
      v10 = v53;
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
        PciReadRomImage(a1, a2, a3, 1382638416, (unsigned int *)&Size);
        v11 = Size;
LABEL_28:
        v19 = 4;
        goto LABEL_29;
      }
      FailureData = PciVerifierRetrieveFailureData(4);
      if ( !FailureData )
      {
        goto LABEL_29;
      }
      LODWORD(v44) = v21;
      VfFailDeviceNode(
        *(_QWORD *)(a1 + 128),
        246LL,
        v19,
        (unsigned int)FailureData[1],
        (__int64)(FailureData + 2),
        *((_QWORD *)FailureData + 2),
        (__int64)"%DevObj%Ulong",
        *(_QWORD *)(a1 + 128),
        v44);
    }
    v22 = *(_QWORD *)(a1 + 1408);
    v23 = 4096;
    if ( (v22 & 0x10000) == 0 )
    {
      v23 = 256;
    }
    if ( (int)v8 + (int)v5 > v23 )
    {
      goto LABEL_28;
    }
    if ( *(_DWORD *)(a1 + 1148) == 3 && *(_DWORD *)(a1 + 1096) == 4 )
    {
      v24 = a1 + 144;
      v25 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v25 + 144) )
      {
        if ( (*(_DWORD *)(v25 + 728) & 0x100LL) == 0 )
        {
LABEL_24:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            *(_DWORD *)v43 = v5;
            *(_DWORD *)v42 = v8;
            WPP_RECORDER_SF_qDD(
              *(PVOID *)(*(_QWORD *)v24 + 864LL),
              2u,
              6u,
              0x14u,
              (LPGUID)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
              a1,
              *(_QWORD *)v42,
              *(_QWORD *)v43);
          }
          memset(a3, 255, v5);
          goto LABEL_28;
        }
      }
      else if ( ((v22 >> 29) & 1) != 0 )
      {
        goto LABEL_24;
      }
    }
    v30 = *(_QWORD *)(a1 + 144);
    v24 = a1 + 144;
    if ( (*(_DWORD *)(v30 + 728) & 0x40000000) != 0 || (v22 & 0x1000000000000LL) != 0 )
    {
      goto LABEL_24;
    }
    if ( v30 )
    {
      while ( !_bittest64((const signed __int64 *)(v30 + 728), 0x26u) )
      {
        v30 = *(_QWORD *)(v30 + 104);
        if ( !v30 )
        {
          goto LABEL_44;
        }
      }
      goto LABEL_24;
    }
LABEL_44:
    LOBYTE(Size) = KeGetCurrentIrql();
    if ( (unsigned __int8)Size >= 2u )
    {
      v49 = a3;
    }
    else
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
      v49 = (char *)&PciConfigDoubleBuffer + v8;
    }
    v31 = 4096;
    v32 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    v33 = (32 * v32) | ((v32 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 28))))) >> 3) & 0x1F;
    v55 = (v32 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 28))))) >> 8;
    if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
    {
      v31 = 256;
    }
    if ( (int)v8 + (int)v5 <= v31 )
    {
      Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
      v35 = v49;
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                          + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             v55,
             v33,
             v49,
             v8,
             v5) != (_DWORD)v5 )
      {
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v8, 1uLL);
      }
      v36 = v5;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v34 = *(_DWORD *)(a1 + 32);
        LODWORD(v44) = v8;
        *(_DWORD *)v43 = (unsigned __int8)v34 >> 5;
        WPP_RECORDER_SF_DDDDDD(
          *(PVOID *)(*(_QWORD *)v24 + 864LL),
          v34 & 0x1F,
          7u,
          0xAu,
          (LPGUID)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
          *(_DWORD *)(a1 + 28),
          v34 & 0x1F,
          *(_QWORD *)v43,
          v44,
          v5,
          v31);
      }
      v35 = v49;
      v36 = v5;
      memset(v49, 255, v5);
    }
    if ( *(_BYTE *)(a1 + 49) )
    {
      v37 = (unsigned int)v8 <= 0x3C;
      if ( (unsigned int)v8 >= 0x3C )
      {
        goto LABEL_61;
      }
      if ( (unsigned int)(v8 + v5 - 1) >= 0x3C )
      {
        v37 = (unsigned int)v8 <= 0x3C;
LABEL_61:
        if ( v37 )
        {
          v35[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 908);
        }
      }
    }
    if ( (unsigned __int8)Size < 2u )
    {
      memmove(a3, (char *)&PciConfigDoubleBuffer + v8, v36);
      KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
      KeLeaveCriticalRegion();
    }
    v11 = v5;
    goto LABEL_28;
  }
LABEL_29:
  if ( v45 != -1 )
  {
    if ( a3 && v11 )
    {
      v26 = 0;
      if ( v11 < 4 )
      {
        v19 = v11;
      }
      v27 = v19;
      do
      {
        v28 = (unsigned __int8)*a3++;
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
    v38 = *(_QWORD *)(a1 + 80);
    v39 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v38 + 8));
    if ( *(_DWORD *)(v38 + 36) - v46 <= (unsigned int)PciCfgAccessLogSize )
    {
      v40 = (_DWORD *)(*(_QWORD *)(v38 + 40) + 48LL * v45);
      *v40 |= 4u;
      v40[4] = v26;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v38 + 8));
    KeLowerIrql(v39);
  }
  return v11;
}
