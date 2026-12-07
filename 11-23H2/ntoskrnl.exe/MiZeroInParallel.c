/*
 * XREFs of MiZeroInParallel
 * Callers:
 *     MiFindLargePageMemory
 *     MiInitializeMdlOneNodeBatchPages
 *     MiProcessPageGroupInfo
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeQueryPriorityThread
 *     KeSetPriorityThread
 *     KeWaitForGate
 *     KiClearSystemPriority
 *     KiSetSystemPriorityThread
 *     MiAllocateAcceleratorDescriptor
 *     MiDeleteAcceleratorDescriptor
 *     MiGetNextAffinityWalker
 *     MiInitializeAffinityWalker
 *     MiInitializeZeroGroup
 *     MiRestoreIdealProcessorThread
 *     MiSelectEngine
 *     MiSetIdealProcessorThread
 *     MiTimeToWriteMemory
 *     MiZeroInParallelWorker
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThreadEx
 *     PsDereferencePartition
 */

void __fastcall MiZeroInParallel(__int64 a1)
{
  int v1; // r15d
  unsigned __int64 v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // r11d
  _QWORD *v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  unsigned __int64 v14; // rdi
  _QWORD *v15; // rdx
  unsigned int v16; // r9d
  __int64 v17; // r8
  unsigned int v18; // r13d
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // eax
  _QWORD *v25; // rdx
  _QWORD *v26; // r8
  _QWORD *v27; // rax
  unsigned int v28; // r14d
  _DWORD *v29; // rsi
  _DWORD *v30; // rax
  __int64 v31; // rdi
  __int64 v32; // r8
  _DWORD *v33; // rdx
  KPRIORITY PriorityThread; // eax
  int v35; // r14d
  __int64 *v36; // rbx
  __int64 v37; // rdi
  int v38; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-A0h] BYREF
  KPRIORITY Priority; // [rsp+70h] [rbp-98h]
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v44; // [rsp+80h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  PKTHREAD Thread; // [rsp+90h] [rbp-78h]
  __int64 v47; // [rsp+98h] [rbp-70h]
  _GROUP_AFFINITY Affinity; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v49[3]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v50[3]; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v51[3]; // [rsp+118h] [rbp+10h] BYREF

  v1 = 0;
  Handle = 0LL;
  v3 = 0LL;
  v4 = *(int *)(a1 + 72);
  Thread = KeGetCurrentThread();
  v5 = 25408LL * *(unsigned int *)(a1 + 64);
  LOWORD(v38) = 0;
  v6 = *(_QWORD *)(v5 + qword_140C6B510 + 23152);
  if ( v6 && *(_DWORD *)(296 * v4 + v6 + 100) )
  {
    v7 = 0;
    v8 = (_QWORD *)(a1 + 32);
    do
    {
      if ( *v8 )
      {
        v3 += MiTimeToWriteMemory(*(_DWORD *)(a1 + 64), v4, v7, 1, *v8 << 12);
      }
      ++v7;
      ++v8;
    }
    while ( v7 < 4 );
  }
  v9 = *(_DWORD *)(a1 + 24);
  v10 = a1 + 112;
  v11 = a1 + 112;
  v12 = 0;
  if ( v9 )
  {
    do
    {
      v13 = v9;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( v11 != v10 )
        {
          *(_OWORD *)v11 = *(_OWORD *)v10;
          *(_OWORD *)(v11 + 16) = *(_OWORD *)(v10 + 16);
          *(_QWORD *)(v11 + 32) = *(_QWORD *)(v10 + 32);
          v13 = *(_DWORD *)(a1 + 24);
        }
        v11 += 40LL;
      }
      v10 += 40LL;
      ++v12;
      v9 = v13;
    }
    while ( v12 < v13 );
  }
  v14 = 0xCCCCCCCCCCCCCCCDuLL * ((v11 - a1 - 112) >> 3);
  if ( v11 != v10 )
  {
    v15 = (_QWORD *)(v11 + 16);
    do
    {
      *(v15 - 1) = 0LL;
      v15[1] = v15;
      *v15 = v15;
      v15 += 5;
    }
    while ( v15 - 2 != (_QWORD *)v10 );
  }
  v16 = v14;
  if ( v3 <= 0x1388 )
  {
    v16 = 1;
  }
  v18 = MiInitializeZeroGroup(&v38, *(_QWORD *)a1, (*(_DWORD *)(a1 + 16) >> 2) & 1, v16, *(_DWORD *)(a1 + 68));
  if ( !*(_DWORD *)(a1 + 72) )
  {
    v19 = *(_DWORD *)(a1 + 64);
    v44 = 0LL;
    if ( (unsigned int)MiAllocateAcceleratorDescriptor(0LL, v19, v17, &v44) )
    {
      v25 = v44;
      if ( v44 )
      {
        v26 = (_QWORD *)(a1 + 144);
        do
        {
          v27 = v25 + 4;
          v25 = (_QWORD *)*v25;
          *v26 = v27;
          v26 += 5;
        }
        while ( v25 );
        v44 = 0LL;
      }
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 68);
      v39 = 0;
      LODWORD(v40) = 0;
      v21 = MiSelectEngine(v20, 1, &v40, &v39);
      v22 = *(_DWORD *)(a1 + 16);
      v23 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 72) = v21;
      *(_DWORD *)(a1 + 64) = v40;
      v24 = v39;
      if ( v39 > v18 )
      {
        v24 = v18;
      }
      v39 = v24;
      v18 = MiInitializeZeroGroup(&v38, v23, (v22 >> 2) & 1, v18, *(_DWORD *)(a1 + 68));
    }
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 80), v18);
  v28 = v18;
  if ( (_BYTE)v38 )
  {
    v28 = v18 - 1;
  }
  *(_DWORD *)(a1 + 76) = v14;
  *(_QWORD *)(a1 + 104) = a1 + 96;
  *(_QWORD *)(a1 + 96) = a1 + 96;
  *(_WORD *)(a1 + 88) = 263;
  *(_BYTE *)(a1 + 90) = 6;
  *(_DWORD *)(a1 + 92) = 0;
  if ( v28 || (_BYTE)v38 )
  {
    v30 = MiInitializeAffinityWalker(*(_DWORD *)(a1 + 72), *(_DWORD *)(a1 + 64), *(_DWORD *)(a1 + 68));
    v29 = v30;
    if ( v30 && v28 && (_BYTE)v38 && !BYTE1(v38) )
    {
      LODWORD(v30) = KeGetPcr()->Prcb.Number;
      memset(v50, 0, sizeof(v50));
      v29[4] = *(_DWORD *)(KiProcessorBlock[(_QWORD)v30] + 34872);
      MiGetNextAffinityWalker((__int64)v29, v50);
    }
  }
  else
  {
    v29 = 0LL;
  }
  if ( *(unsigned __int16 **)a1 == MiSystemPartition )
  {
    v31 = 0LL;
    v47 = 0LL;
  }
  else
  {
    v31 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
    v47 = *(_QWORD *)(v31 + 120);
    *(_QWORD *)(a1 + 8) = v31;
  }
  if ( v28 )
  {
    Priority = KeQueryPriorityThread(Thread);
    KiSetSystemPriorityThread((ULONG_PTR)Thread, 15, 0);
    while ( 1 )
    {
      memset(v51, 0, sizeof(v51));
      if ( (int)MiGetNextAffinityWalker((__int64)v29, v51) < 0 )
      {
        break;
      }
      v33 = (_DWORD *)(((unsigned __int64)v51 + 4) & -(__int64)(v29[8] != 0));
      if ( v31 && _InterlockedIncrement64((volatile signed __int64 *)(v31 + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( (int)PsCreateSystemThreadEx(
                  (__int64)&Handle,
                  0x1FFFFF,
                  0LL,
                  v47,
                  0LL,
                  (__int64)MiZeroInParallelWorker,
                  a1,
                  0LL,
                  v33) < 0 )
      {
        if ( v31 )
        {
          PsDereferencePartition(v31);
        }
        break;
      }
      Object = 0LL;
      ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
      PriorityThread = KeQueryPriorityThread((PKTHREAD)Object);
      if ( PriorityThread != Priority )
      {
        KeSetPriorityThread((PKTHREAD)Object, Priority);
      }
      ObfDereferenceObject(Object);
      ObCloseHandle(Handle, 0);
      if ( ++v1 >= v28 )
      {
        goto LABEL_54;
      }
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 80), v1 - v28);
LABEL_54:
    LODWORD(v43) = 15;
    KiClearSystemPriority((ULONG_PTR)Thread, (char *)&v43, v32);
    if ( !v1 )
    {
      LOBYTE(v38) = 1;
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 80), 1u);
    }
  }
  if ( (_BYTE)v38 )
  {
    v35 = -1;
    memset(v49, 0, sizeof(v49));
    if ( BYTE1(v38) && (int)MiGetNextAffinityWalker((__int64)v29, v49) >= 0 && v29[8] )
    {
      Affinity = *(_GROUP_AFFINITY *)((char *)v49 + 8);
      v35 = MiSetIdealProcessorThread(&Affinity);
    }
    if ( v31 && _InterlockedIncrement64((volatile signed __int64 *)(v31 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
    MiZeroInParallelWorker(a1);
    if ( v35 != -1 )
    {
      MiRestoreIdealProcessorThread(v35);
    }
  }
  if ( v29 )
  {
    ExFreePoolWithTag(v29, 0);
  }
  if ( v1 )
  {
    KeWaitForGate(a1 + 88, 0, 0);
  }
  if ( v18 )
  {
    v36 = (__int64 *)(a1 + 144);
    v37 = v18;
    do
    {
      if ( *v36 )
      {
        MiDeleteAcceleratorDescriptor(*v36);
      }
      v36 += 5;
      --v37;
    }
    while ( v37 );
  }
}
