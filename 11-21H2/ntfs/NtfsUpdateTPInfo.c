/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C01FE790
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C019390C (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C015B8DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C01FE544 (NtfsSyncTPMap.c)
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
  __int64 v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r8
  unsigned __int128 v18; // rtt
  unsigned int v19; // eax
  ULONG v20; // esi
  unsigned int v21; // ebx
  PVOID v22; // rdi
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // [rsp+68h] [rbp-B0h]
  unsigned int v25; // [rsp+70h] [rbp-A8h]
  PIRP Irp; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-98h]
  _DWORD *v28; // [rsp+88h] [rbp-90h]
  PVOID v29; // [rsp+90h] [rbp-88h]
  __int64 v30; // [rsp+98h] [rbp-80h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v32; // [rsp+A8h] [rbp-70h]
  size_t Size; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v34; // [rsp+B8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-40h]
  char v37; // [rsp+120h] [rbp+8h]
  char v39; // [rsp+130h] [rbp+18h]
  unsigned int v40; // [rsp+138h] [rbp+20h]
  char *v41; // [rsp+138h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v28 = 0LL;
  v29 = 0LL;
  v30 = *(_QWORD *)(v3 + 8216);
  v4 = 0LL;
  v27 = 0LL;
  v31 = (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) + 1LL;
  v5 = v31;
  v24 = v31;
  v6 = ((((unsigned int)((-v30 & (v30 + v31 - 1)) / v30) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v37 = 0;
  v39 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v25 = v6 + 80;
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
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x459D1u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285137LL);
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
            v25,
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
      v24 = v5;
      v32 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45A1Eu);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285214LL);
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
        NtfsStatusTraceAndDebugInternal(a1, v40, 0x45A27u);
      }
      NtfsRaiseStatusInternal(a1, v40, 0, 0, 285223LL);
    }
    v12 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v12 < 0x24 || (v13 = PoolWithTag[8], v13 < 0x20) || (unsigned int)v12 + v13 > v25 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x45A33u);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 285235LL);
    }
    v14 = (__int64)PoolWithTag + v12;
    v41 = (char *)PoolWithTag + v12;
    if ( v37 )
    {
      v15 = *(_QWORD *)(v14 + 8);
      if ( v15 != v30 )
      {
        v30 = *(_QWORD *)(v14 + 8);
        v36 = v15;
        v4 = 0LL;
        v27 = 0LL;
        v34 = 0LL;
        v5 = v31;
        v24 = v31;
        v32 = v31;
        v7 = 0;
        v37 = 0;
        v6 = ((((unsigned int)((-v15 & (v15 + v31 - 1)) / v15) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v28 = 0LL;
        goto LABEL_2;
      }
    }
    if ( !a2 || v39 )
      break;
    *(_DWORD *)(v3 + 8228) |= 1u;
    RtlClearAllBits((PRTL_BITMAP)(v3 + 8200));
    RtlSetBit((PRTL_BITMAP)(v3 + 8200), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8248) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v39 = 1;
LABEL_52:
    NtfsSyncTPMap(a1, v4, v14);
    *(_DWORD *)(v3 + 8228) &= ~1u;
    v4 += *(_QWORD *)(v14 + 16) + *(_QWORD *)(v14 + 8) * *(unsigned int *)(v14 + 24);
    v27 = v4;
    v34 = v4;
    if ( v4 >= v31 )
      goto LABEL_55;
    if ( v5 + v4 > v31 )
    {
      v5 = v31 - v4;
      v24 = v31 - v4;
      v32 = v31 - v4;
    }
LABEL_20:
    v7 = 1;
    v37 = 1;
  }
  if ( v4 )
    goto LABEL_52;
  v16 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v17 = *(_QWORD *)(v3 + 8248);
  if ( v17 == -1LL )
  {
    v17 = *(_QWORD *)(v14 + 16);
    *(_QWORD *)(v3 + 8248) = v17;
    *(_QWORD *)(v3 + 8240) = v17;
  }
  if ( !(v17 % *(unsigned int *)(v3 + 356)) )
  {
    if ( v16 < v17 )
    {
      v19 = 0;
    }
    else
    {
      *(_QWORD *)&v18 = v16 - v17;
      *((_QWORD *)&v18 + 1) = v17 % *(unsigned int *)(v3 + 356);
      v19 = (v17 != 0) + (unsigned int)(v18 / *(unsigned __int64 *)(v3 + 8216));
    }
    v20 = v19 + 1;
    v21 = (((v19 + 8) >> 3) + 3) & 0xFFFFFFFC;
    v22 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v21, 0x4246744Eu);
    v29 = v22;
    memset(v22, 0, v21);
    RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8200), (PULONG)v22, v20);
    v29 = 0LL;
    v23 = *(_QWORD *)(v3 + 8248);
    if ( v20 <= 1 )
    {
      if ( v16 >= v23 )
        v16 = *(_QWORD *)(v3 + 8248);
      *(_QWORD *)(v3 + 8248) = v16;
    }
    else
    {
      *(_QWORD *)(v3 + 8256) = (v16 - v23) % *(_QWORD *)(v3 + 8216);
    }
    RtlSetBit((PRTL_BITMAP)(v3 + 8200), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8248) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v5 = v24;
    v14 = (__int64)v41;
    v4 = v27;
    goto LABEL_52;
  }
LABEL_55:
  ExFreePoolWithTag(PoolWithTag, 0);
}
