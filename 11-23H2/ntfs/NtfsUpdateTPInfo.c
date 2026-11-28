/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C0207D20
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C0191FC8 (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C02073F0 (NtfsSetTPMap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00D0B6C (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C0207AE0 (NtfsSyncTPMap.c)
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // r15
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  char v7; // si
  size_t v8; // rax
  _DWORD *PoolWithTag; // r14
  __int64 v10; // r9
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r8
  unsigned __int128 v19; // rtt
  unsigned int v20; // eax
  ULONG v21; // esi
  unsigned int v22; // ebx
  PVOID v23; // rdi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // [rsp+68h] [rbp-C0h]
  PIRP Irp; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-A8h]
  _DWORD *v28; // [rsp+88h] [rbp-A0h]
  PVOID v29; // [rsp+90h] [rbp-98h]
  __int64 v30; // [rsp+98h] [rbp-90h]
  _QWORD *v31; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v32; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-78h]
  size_t Size; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v35; // [rsp+C0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-48h]
  char v38; // [rsp+130h] [rbp+8h]
  unsigned int v40; // [rsp+140h] [rbp+18h]
  char *v41; // [rsp+140h] [rbp+18h]
  unsigned int v42; // [rsp+148h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v28 = 0LL;
  v29 = 0LL;
  v30 = *(_QWORD *)(v3 + 8232);
  v4 = 0LL;
  v27 = 0LL;
  v32 = (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) + 1LL;
  v5 = v32;
  v25 = v32;
  v6 = ((((unsigned int)((-v30 & (v30 + v32 - 1)) / v30) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v38 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v42 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
      v8 = 64LL;
    Size = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v8, 0x4246744Eu);
    v28 = PoolWithTag;
    if ( PoolWithTag )
      break;
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45B9Du);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285597LL);
    }
  }
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483643;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = 16;
    PoolWithTag[8] = 1;
    PoolWithTag[9] = 16;
    PoolWithTag[11] = 40;
    if ( v7 )
    {
      PoolWithTag[5] = 48;
      PoolWithTag[6] = 16;
      *((_QWORD *)PoolWithTag + 6) = v4;
      *((_QWORD *)PoolWithTag + 7) = v5;
    }
    else
    {
      PoolWithTag[2] |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v11 = NtfsDeviceIoControlAsync3(
            a1,
            *(_DEVICE_OBJECT **)(v3 + 224),
            v3,
            v10,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)PoolWithTag,
            0x40u,
            v42,
            1,
            0LL,
            &Irp);
    v40 = v11;
    if ( v11 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = *((_DWORD *)Irp + 12);
      v40 = v11;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v11 == -1073741789 )
    {
      v5 >>= 1;
      v25 = v5;
      v33 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45BEAu);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285674LL);
      }
      goto LABEL_20;
    }
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && v40 < 0xFFFFFFED
        && v40 != -1073741802
        && v40 != -1073741807
        && v40 + 2147483643 > 1
        && v40 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v40, 0x45BF3u);
      }
      NtfsRaiseStatusInternal(a1, v40, 0, 0, 285683LL);
    }
    v12 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v12 < 0x24 || (v13 = PoolWithTag[8], v13 < 0x20) || (unsigned int)v12 + v13 > v42 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x45BFFu);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 285695LL);
    }
    v14 = (__int64)PoolWithTag + v12;
    v41 = (char *)PoolWithTag + v12;
    v15 = (_QWORD *)((char *)PoolWithTag + v12 + 8);
    v31 = v15;
    if ( v7 )
    {
      v16 = *v15;
      if ( *v15 != v30 )
      {
        v30 = *v15;
        v37 = v16;
        v4 = 0LL;
        v27 = 0LL;
        v35 = 0LL;
        v5 = v32;
        v25 = v32;
        v33 = v32;
        v7 = 0;
        v6 = ((((unsigned int)((-v16 & (v16 + v32 - 1)) / v16) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v28 = 0LL;
        goto LABEL_2;
      }
    }
    else
    {
      v31 = (_QWORD *)((char *)PoolWithTag + v12 + 8);
    }
    if ( a2 && !v38 )
    {
      *(_DWORD *)(v3 + 8244) |= 1u;
      RtlClearAllBits((PRTL_BITMAP)(v3 + 8216));
      RtlSetBit((PRTL_BITMAP)(v3 + 8216), 0);
      *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8264) / (unsigned __int64)*(unsigned int *)(v3 + 356);
      v38 = 1;
LABEL_53:
      v14 = (__int64)v41;
      goto LABEL_54;
    }
    if ( !v4 )
      break;
LABEL_54:
    NtfsSyncTPMap(a1, v4, v14);
    *(_DWORD *)(v3 + 8244) &= ~1u;
    v4 += *(_QWORD *)(v14 + 16) + *v31 * *(unsigned int *)(v14 + 24);
    v27 = v4;
    v35 = v4;
    if ( v4 >= v32 )
      goto LABEL_57;
    if ( v5 + v4 > v32 )
    {
      v5 = v32 - v4;
      v25 = v32 - v4;
      v33 = v32 - v4;
    }
LABEL_20:
    v7 = 1;
  }
  v17 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v18 = *(_QWORD *)(v3 + 8264);
  if ( v18 == -1LL )
  {
    v18 = *(_QWORD *)(v14 + 16);
    *(_QWORD *)(v3 + 8264) = v18;
    *(_QWORD *)(v3 + 8256) = v18;
  }
  if ( !(v18 % *(unsigned int *)(v3 + 356)) )
  {
    if ( v17 < v18 )
    {
      v20 = 0;
    }
    else
    {
      *(_QWORD *)&v19 = v17 - v18;
      *((_QWORD *)&v19 + 1) = v18 % *(unsigned int *)(v3 + 356);
      v20 = (v18 != 0) + (unsigned int)(v19 / *(unsigned __int64 *)(v3 + 8232));
    }
    v21 = v20 + 1;
    v22 = (((v20 + 8) >> 3) + 3) & 0xFFFFFFFC;
    v23 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x4246744Eu);
    v29 = v23;
    memset(v23, 0, v22);
    RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8216), (PULONG)v23, v21);
    v29 = 0LL;
    v24 = *(_QWORD *)(v3 + 8264);
    if ( v21 <= 1 )
    {
      if ( v17 >= v24 )
        v17 = *(_QWORD *)(v3 + 8264);
      *(_QWORD *)(v3 + 8264) = v17;
    }
    else
    {
      *(_QWORD *)(v3 + 8272) = (v17 - v24) % *(_QWORD *)(v3 + 8232);
    }
    RtlSetBit((PRTL_BITMAP)(v3 + 8216), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8264) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v5 = v25;
    v4 = v27;
    goto LABEL_53;
  }
LABEL_57:
  ExFreePoolWithTag(PoolWithTag, 0);
}
