/*
 * XREFs of MiFinishCreateSection
 * Callers:
 *     MiCreateSection
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCreatePerSessionProtos
 *     MiDereferenceFailedControlArea
 *     MiDereferencePerSessionProtos
 *     MiFindEmptyAddressRangeDownTree
 *     ObCheckActiveHandles
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiFinishCreateSection(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rbp
  unsigned int v4; // edx
  int v5; // ecx
  bool v6; // zf
  int v7; // r8d
  _QWORD *v8; // rdx
  char v9; // r14
  int v10; // r9d
  int v11; // r10d
  int v12; // ebp
  PVOID v13; // rdi
  int v14; // ecx
  __int64 *v16; // rax
  int v17; // r8d
  int v18; // eax
  int PerSessionProtos; // edi
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // r15
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v24; // rax
  __int64 v25; // r14
  int EmptyAddressRangeDownTree; // r14d
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // r10
  bool v30; // r8
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // [rsp+20h] [rbp-58h]
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v39; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(__int64 **)(a1 + 64);
  v39 = 0LL;
  Object = 0LL;
  v3 = *v1;
  *(_QWORD *)(a1 + 120) = v1;
  v4 = v1[7] & 0xFFF7FFFF;
  v5 = *(_DWORD *)(a1 + 140) & 0x7FFFFFFF;
  *(_DWORD *)(a1 + 136) = v4;
  v6 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
  *(_DWORD *)(a1 + 140) = v5;
  if ( !v6 )
  {
    v17 = *(_DWORD *)a1;
    v18 = v4;
    if ( (*(_DWORD *)a1 & 0x400) == 0 )
    {
      v18 = v4 | 0x80000;
      *(_DWORD *)(a1 + 136) = v4 | 0x80000;
    }
    v4 = v18;
    if ( *(_BYTE *)(a1 + 24) <= 1u && (v17 & 0x100000) == 0 )
    {
      *(_DWORD *)(a1 + 140) = v5 | 0x80000000;
    }
  }
  v7 = *((_DWORD *)v1 + 14);
  if ( (v7 & 0x8000000) != 0 )
  {
    PerSessionProtos = MiCreatePerSessionProtos(v1, *(_DWORD *)(a1 + 168));
    if ( PerSessionProtos < 0 )
    {
      ObfDereferenceObject(*(PVOID *)(a1 + 56));
      MiDereferenceFailedControlArea((int *)a1);
      return (unsigned int)PerSessionProtos;
    }
    *(_DWORD *)(a1 + 140) ^= (*(_DWORD *)(a1 + 140) ^ (*(_DWORD *)(a1 + 168) << 12)) & 0x7FFFF000;
  }
  else if ( !*(_QWORD *)(a1 + 48) && (*(_DWORD *)(a1 + 28) & 0x44) != 0 && (v7 & 0x20) == 0 )
  {
    if ( v1[8] )
    {
      *(_DWORD *)(a1 + 136) = v4 | 0x10000000;
      _InterlockedIncrement((volatile signed __int32 *)v1 + 23);
      if ( !ObCheckActiveHandles(*(_QWORD *)(a1 + 56)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v1 + 23);
        ObfDereferenceObject(*(PVOID *)(a1 + 56));
        MiDereferenceFailedControlArea((int *)a1);
        return 3221225508LL;
      }
    }
  }
  v8 = *(_QWORD **)(a1 + 56);
  v9 = 0;
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8[1] + 52LL) & 0x10) != 0 )
    {
      v9 = 1;
    }
    else
    {
      ObfDereferenceObject(v8);
    }
  }
  v10 = 128;
  if ( (v1[7] & 0x20) != 0 || !v1[8] )
  {
    v11 = 8 * *(_DWORD *)(v3 + 8) + 64;
    v16 = v1 + 16;
    do
    {
      v16 = (__int64 *)v16[2];
      v10 += 56;
    }
    while ( v16 );
  }
  else
  {
    v11 = 0;
    v10 = 152 * (*((_DWORD *)v1 + 72) + 1);
  }
  v12 = ObCreateObjectEx(
          *(_BYTE *)(a1 + 72),
          MmSectionObjectType,
          *(_QWORD *)(a1 + 8),
          *(_BYTE *)(a1 + 72),
          v37,
          64,
          v11,
          v10,
          &Object,
          0LL);
  if ( v12 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 136) & 0x10000000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v1 + 23);
    }
    else if ( (v1[7] & 0x8000000) != 0 )
    {
      MiDereferencePerSessionProtos(v1, (*(_DWORD *)(a1 + 140) >> 12) & 0x7FFFF);
    }
    if ( v9 )
    {
      ObfDereferenceObject(*(PVOID *)(a1 + 56));
    }
    MiDereferenceFailedControlArea((int *)a1);
    return (unsigned int)v12;
  }
  v13 = Object;
  *(_OWORD *)Object = *(_OWORD *)(a1 + 80);
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a1 + 96);
  *((_OWORD *)v13 + 2) = *(_OWORD *)(a1 + 112);
  *((_OWORD *)v13 + 3) = *(_OWORD *)(a1 + 128);
  *((_QWORD *)v13 + 3) = 0LL;
  if ( v9 )
  {
    v20 = *(_QWORD *)(a1 + 56);
    *((_QWORD *)v13 + 5) = v20;
    if ( (v1[7] & 0x20) != 0 )
    {
      v21 = v20 | 1;
    }
    else
    {
      v21 = v20 | 2;
    }
    *((_QWORD *)v13 + 5) = v21;
  }
  if ( (*(_DWORD *)a1 & 1) != 0 )
  {
    goto LABEL_17;
  }
  v14 = *((_DWORD *)v13 + 14) | 0x10000;
  *((_DWORD *)v13 + 14) = v14;
  if ( (*(_DWORD *)(a1 + 16) & 0x400000) != 0 )
  {
    v14 |= 0x4000u;
    *((_DWORD *)v13 + 14) = v14;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x200000) == 0 )
  {
    goto LABEL_17;
  }
  *((_DWORD *)v13 + 14) = v14 | 0x40;
  v22 = *((_QWORD *)v13 + 6);
  if ( v22 > qword_140C65628 )
  {
    ObfDereferenceObject(v13);
    return 3221225495LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v24 = KeAbPreAcquire(&qword_140C65610, 0LL, 0LL);
  v25 = v24;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65610, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C65610, v24, &qword_140C65610);
  }
  if ( v25 )
  {
    *(_BYTE *)(v25 + 18) = 1;
  }
  EmptyAddressRangeDownTree = MiFindEmptyAddressRangeDownTree(
                                &qword_140C65608,
                                v22,
                                0x10000uLL,
                                0LL,
                                0x10000uLL,
                                qword_140C65628,
                                &v39);
  if ( EmptyAddressRangeDownTree < 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65610, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65610);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C65610);
    v6 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v28, v27);
    }
    ObfDereferenceObject(Object);
    return (unsigned int)EmptyAddressRangeDownTree;
  }
  v29 = Object;
  v30 = 0;
  v31 = v39 >> 12;
  *((_QWORD *)v13 + 3) = v39 >> 12;
  v29[4] = ((v22 + 4095) >> 12) + v31 - 1;
  v32 = qword_140C65608;
  v33 = *((_QWORD *)v13 + 3);
  if ( !qword_140C65608 )
  {
    goto LABEL_62;
  }
  while ( v33 <= (*(unsigned int *)(v32 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 33) << 32))
       && v33 < (*(unsigned int *)(v32 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 32) << 32)) )
  {
    v34 = *(_QWORD *)v32;
    if ( !*(_QWORD *)v32 )
    {
      goto LABEL_62;
    }
LABEL_70:
    v32 = v34;
  }
  v34 = *(_QWORD *)(v32 + 8);
  if ( v34 )
  {
    goto LABEL_70;
  }
  v30 = 1;
LABEL_62:
  RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140C65608, v32, v30, (unsigned __int64)v29);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65610, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65610);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65610);
  v6 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v36, v35);
  }
  v13 = Object;
LABEL_17:
  *(_QWORD *)(a1 + 144) = v13;
  return (unsigned int)v12;
}
