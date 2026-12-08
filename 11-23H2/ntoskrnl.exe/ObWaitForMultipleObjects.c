/*
 * XREFs of ObWaitForMultipleObjects
 * Callers:
 *     NtWaitForMultipleObjects
 *     NtWaitForMultipleObjects32
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFastReplenishHandleTableEntry
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExLockHandleTableEntry
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExReleaseRundownProtection_0
 *     ExSlowReplenishHandleTableEntry
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     KeLeaveCriticalRegionThread
 *     KeSetKernelStackSwapEnable
 *     KeWaitForMultipleObjects
 *     KiCheckForKernelApcDelivery
 *     memset
 *     ObfDereferenceObjectWithTag
 *     ObpIncrPointerCountEx
 *     ObpIsKernelHandle
 *     ObpPushStackInfo
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObWaitForMultipleObjects(
        ULONG a1,
        __int64 *a2,
        char a3,
        WAIT_TYPE a4,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        LARGE_INTEGER *a7)
{
  char v7; // r14
  __int64 *v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 HandlePointer; // r15
  unsigned __int64 v11; // rbx
  struct _KWAIT_BLOCK *Pool2; // rax
  __int64 v13; // rax
  void *v14; // rsp
  int v15; // r12d
  struct _KTHREAD *CurrentThread; // r13
  _EX_RUNDOWN_REF *Process; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // r13d
  __int64 v21; // rbx
  ULONG_PTR v22; // rsi
  ULONG_PTR v23; // r14
  unsigned int v24; // ebx
  __int64 *v25; // r8
  __int64 v26; // r8
  unsigned int v27; // ebx
  char v28; // r15
  __int64 *v29; // rax
  __int64 *v30; // rdi
  __int64 v31; // rax
  __int64 v32; // r8
  unsigned __int64 v33; // rax
  __int128 v34; // rt0
  unsigned __int8 v35; // tt
  int v36; // ecx
  int v37; // eax
  int v38; // eax
  unsigned __int64 v39; // rsi
  __int64 v40; // rbx
  _BOOL8 v41; // rcx
  __int64 v42; // rax
  struct _OBJECT_TYPE *v43; // rdi
  __int64 DefaultObject; // rbx
  ULONG v45; // edi
  struct _KTHREAD *v46; // rcx
  bool v47; // zf
  WAIT_TYPE v48; // ecx
  void **v49; // r9
  unsigned int v50; // eax
  PVOID v51; // r8
  __int64 v52; // rbx
  PVOID v53; // rdx
  PKWAIT_BLOCK v54; // rsi
  _PAGED_LOOKASIDE_LIST *v55; // r14
  PVOID *v56; // rdi
  signed __int32 v58[8]; // [rsp+0h] [rbp-40h] BYREF
  char v59; // [rsp+40h] [rbp+0h] BYREF
  char v60; // [rsp+41h] [rbp+1h]
  char v61; // [rsp+42h] [rbp+2h]
  char v62; // [rsp+43h] [rbp+3h]
  BOOLEAN v63; // [rsp+44h] [rbp+4h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+48h] [rbp+8h]
  PPAGED_LOOKASIDE_LIST Lookaside; // [rsp+50h] [rbp+10h]
  struct _KTHREAD *v66; // [rsp+58h] [rbp+18h]
  WAIT_TYPE WaitType; // [rsp+60h] [rbp+20h]
  __int128 v68; // [rsp+68h] [rbp+28h] BYREF
  int v69; // [rsp+78h] [rbp+38h]
  ULONG Count; // [rsp+7Ch] [rbp+3Ch]
  unsigned int v71; // [rsp+80h] [rbp+40h]
  int v72; // [rsp+84h] [rbp+44h]
  unsigned __int64 v73; // [rsp+88h] [rbp+48h]
  unsigned __int64 v74; // [rsp+90h] [rbp+50h]
  _EX_RUNDOWN_REF *v75; // [rsp+98h] [rbp+58h]
  __int64 *v76; // [rsp+A0h] [rbp+60h]
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp+68h]
  _EX_RUNDOWN_REF *v78; // [rsp+B0h] [rbp+70h]
  PVOID Object[64]; // [rsp+C0h] [rbp+80h] BYREF
  _QWORD v80[64]; // [rsp+2C0h] [rbp+280h] BYREF

  WaitType = a4;
  v7 = a3;
  v61 = a3;
  v8 = a2;
  v76 = a2;
  v9 = a1;
  Count = a1;
  Timeout = a7;
  v68 = 0LL;
  memset(v80, 0, sizeof(v80));
  HandlePointer = 0LL;
  memset(Object, 0, sizeof(Object));
  v63 = 0;
  v62 = 0;
  WaitBlockArray = 0LL;
  Lookaside = 0LL;
  if ( (unsigned int)v9 > 3 )
  {
    v11 = 48 * v9;
    if ( (unsigned int)v9 > 0xA )
    {
      Lookaside = (PPAGED_LOOKASIDE_LIST)((char *)&ObpWaitBlockLookaside
                                        + 128 * (unsigned __int64)(((int)v9 - 11) / 0xEu));
      Pool2 = (struct _KWAIT_BLOCK *)ExAllocateFromNPagedLookasideList(Lookaside);
    }
    else
    {
      Pool2 = (struct _KWAIT_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 48 * v9, 'mWbO');
    }
    WaitBlockArray = Pool2;
    if ( Pool2 )
    {
      v62 = 1;
    }
    else
    {
      v63 = KeSetKernelStackSwapEnable(0);
      v13 = v11 + 15;
      if ( v11 + 15 < v11 )
      {
        v13 = 0xFFFFFFFFFFFFFF0LL;
      }
      v14 = alloca(v13 & 0xFFFFFFFFFFFFFFF0uLL);
      WaitBlockArray = (PKWAIT_BLOCK)&v59;
    }
  }
  v15 = 0;
  v59 = 0;
  CurrentThread = KeGetCurrentThread();
  v66 = CurrentThread;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v75 = Process;
  v78 = Process;
  v60 = 1;
  --CurrentThread->KernelApcDisable;
  if ( Process == (_EX_RUNDOWN_REF *)CurrentThread->Process )
  {
    v18 = Process[174].Count;
    v74 = v18;
    goto LABEL_12;
  }
  v18 = ObReferenceProcessHandleTable(Process);
  v74 = v18;
  if ( v18 )
  {
    v59 = 1;
    goto LABEL_12;
  }
  v24 = 0;
  if ( !(_DWORD)v9 )
  {
LABEL_12:
    v19 = 0LL;
    v69 = 0;
    v20 = 1;
    while ( 1 )
    {
      v21 = 8 * v19;
      v73 = 8 * v19;
      v22 = v8[v19];
      if ( v7 || (v22 & 0xFFFFFFFF80000000uLL) != 0xFFFFFFFF80000000uLL || v22 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v23 = v18;
      }
      else
      {
        v22 ^= 0xFFFFFFFF80000000uLL;
        v23 = ObpKernelHandleTable;
      }
      if ( (v22 & 0x3FC) != 0 )
      {
        v29 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)v23, v22);
        v30 = v29;
        if ( v29 )
        {
          _m_prefetchw(v29);
          v31 = *v29;
LABEL_29:
          *(_QWORD *)&v68 = v31;
          v32 = v31;
          *((_QWORD *)&v68 + 1) = v30[1];
          while ( (v32 & 0x1FFFE) != 0 )
          {
            if ( (v32 & 1) == 0 )
            {
              ExpBlockOnLockedHandleEntry(v23, v30, v32);
              _m_prefetchw(v30);
              v31 = *v30;
              goto LABEL_29;
            }
            *(_QWORD *)&v34 = v32;
            *((_QWORD *)&v34 + 1) = *((_QWORD *)&v68 + 1);
            v35 = _InterlockedCompareExchange128(v30, *((signed __int64 *)&v34 + 1), v32 - 2, (signed __int64 *)&v34);
            v33 = v34;
            v32 = v34;
            v68 = v34;
            if ( v35 )
            {
              if ( (unsigned __int16)(v33 >> 1) != 16 )
              {
                HandlePointer = ExGetHandlePointer((__int64 *)&v68);
                v21 = v73;
                goto LABEL_46;
              }
              *(_QWORD *)&v68 = ((unsigned int)v32 ^ (2 * (unsigned int)(v33 >> 1) - 2)) & 0x1FFFE ^ (unsigned __int64)v32;
              HandlePointer = ExGetHandlePointer((__int64 *)&v68);
              ObpIncrPointerCountEx((volatile signed __int64 *)HandlePointer, 32752);
              v36 = ExFastReplenishHandleTableEntry(v30, (signed __int64 *)&v68, 32752);
              if ( v36 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, -v36);
                v21 = v73;
                goto LABEL_46;
              }
              goto LABEL_41;
            }
          }
          if ( ExLockHandleTableEntry(v23, v30) )
          {
            HandlePointer = ExGetHandlePointer(v30);
            v68 = *(_OWORD *)v30;
            v37 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v30);
            ObpIncrPointerCountEx((volatile signed __int64 *)HandlePointer, v37 + 1);
            _InterlockedExchangeAdd64(v30, 1uLL);
            _InterlockedOr(v58, 0);
            if ( *(_QWORD *)(v23 + 48) )
            {
              ExfUnblockPushLock(v23 + 48, 0LL);
            }
LABEL_41:
            v21 = v73;
            goto LABEL_46;
          }
          v21 = v73;
        }
      }
      if ( v22 )
      {
        ExHandleLogBadReference(v23, v22, KeGetCurrentThread()->PreviousMode);
      }
      v30 = 0LL;
LABEL_46:
      if ( !v30 )
      {
LABEL_93:
        v27 = -1073741816;
LABEL_94:
        v28 = v59;
LABEL_95:
        CurrentThread = v66;
        goto LABEL_96;
      }
      v38 = DWORD2(v68) & 0x1FFFFFF;
      v72 = ++v15;
      v39 = HandlePointer + 48;
      *(_QWORD *)((char *)v80 + v21) = HandlePointer + 48;
      v7 = v61;
      if ( v61 == 1 )
      {
        if ( (~v38 & 0x100000) != 0 )
        {
          v27 = -1073741790;
          goto LABEL_94;
        }
        if ( (*(_BYTE *)(HandlePointer + 26) & 0x40) == 0
          || (v40 = *(_QWORD *)(HandlePointer - ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 0x7F]),
              !*(_BYTE *)(v40 + 24)) )
        {
          v40 = 0LL;
        }
        if ( v40 )
        {
          v41 = (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() != 0;
          v42 = *(_QWORD *)(v40 + 16);
          if ( v41 )
          {
            if ( v42 && *(_BYTE *)(v42 + 40) )
            {
LABEL_56:
              v27 = -1073700858;
              goto LABEL_94;
            }
          }
          else if ( v42 == 1 )
          {
            goto LABEL_56;
          }
        }
      }
      v43 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)];
      if ( WaitType != WaitAny && v43 == IoCompletionObjectType )
      {
        goto LABEL_93;
      }
      if ( v43 == ExCrossVmMutantObjectType )
      {
        v27 = -1073741788;
        goto LABEL_94;
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(HandlePointer, 1, 1, 1951883855);
      }
      DefaultObject = (__int64)v43->DefaultObject;
      if ( (DefaultObject & 1) != 0 )
      {
        if ( (DefaultObject & 2) == 0 )
        {
          DefaultObject = *(_QWORD *)(DefaultObject + v39 - 1);
          goto LABEL_71;
        }
        if ( (v43->TypeInfo.WaitObjectFlagMask & *(_DWORD *)(v43->TypeInfo.WaitObjectFlagOffset + v39)) == v43->TypeInfo.WaitObjectFlagMask )
        {
          DefaultObject = *(_QWORD *)(v43->TypeInfo.WaitObjectPointerOffset + v39);
          goto LABEL_71;
        }
        DefaultObject -= 3LL;
      }
      else if ( DefaultObject < 0 )
      {
        goto LABEL_71;
      }
      DefaultObject += v39;
LABEL_71:
      Object[v73 / 8] = (PVOID)DefaultObject;
      v19 = (unsigned int)(v69 + 1);
      v69 = v19;
      v45 = Count;
      if ( (unsigned int)v19 >= Count )
      {
        v28 = v59;
        if ( v59 )
        {
          v59 = 0;
          ExReleaseRundownProtection_0(v75 + 139);
          v28 = v59;
        }
        v46 = v66;
        v47 = v66->KernelApcDisable++ == -1;
        if ( v47
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v46->ApcState.ApcListHead[0].Flink != &v46->152
          && !v46->SpecialApcDisable )
        {
          KiCheckForKernelApcDelivery();
        }
        v60 = 0;
        v61 = 0;
        v48 = WaitType;
        if ( WaitType == WaitAll && v45 > 1 )
        {
          v49 = &Object[1];
          while ( 2 )
          {
            v50 = v20;
            v51 = *v49;
            do
            {
              v52 = v50 - 1;
              v53 = Object[v52];
              if ( v51 > v53 )
              {
                break;
              }
              if ( v51 == v53 )
              {
                v27 = -1073741776;
                goto LABEL_95;
              }
              Object[v50--] = v53;
            }
            while ( (_DWORD)v52 );
            Object[v50] = v51;
            ++v20;
            ++v49;
            if ( v20 < v45 )
            {
              continue;
            }
            break;
          }
          v48 = WaitType;
        }
        v54 = WaitBlockArray;
        v27 = KeWaitForMultipleObjects(v45, Object, v48, UserRequest, WaitMode, Alertable, Timeout, WaitBlockArray);
        v71 = v27;
        CurrentThread = v66;
        v55 = Lookaside;
        goto LABEL_97;
      }
      v18 = v74;
      v8 = v76;
    }
  }
  v25 = v8;
  while ( ObpIsKernelHandle(*v25, v7) )
  {
    ++v24;
    v25 = (__int64 *)(v26 + 8);
    if ( v24 >= (unsigned int)v9 )
    {
      v18 = v74;
      goto LABEL_12;
    }
  }
  v27 = -1073741558;
  v28 = 0;
LABEL_96:
  v54 = WaitBlockArray;
  v55 = Lookaside;
LABEL_97:
  if ( v15 )
  {
    v56 = (PVOID *)&v80[v15];
    do
    {
      ObfDereferenceObjectWithTag(*--v56, 'tWbO');
      --v15;
    }
    while ( v15 );
  }
  if ( v60 )
  {
    if ( v28 )
    {
      ExReleaseRundownProtection_0(v75 + 139);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  if ( v54 )
  {
    if ( v62 )
    {
      if ( v55 )
      {
        ExFreeToNPagedLookasideList(v55, v54);
      }
      else
      {
        ExFreePoolWithTag(v54, 0);
      }
    }
    else
    {
      KeSetKernelStackSwapEnable(v63);
    }
  }
  return v27;
}
