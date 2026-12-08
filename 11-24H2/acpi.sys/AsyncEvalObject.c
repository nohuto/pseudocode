/*
 * XREFs of AsyncEvalObject
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     AMLIAsyncEvalObject
 *     DebugRunMethod
 *     SyncEvalObject
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     AcpiDiagTraceFrequentAmlEvaluation
 *     AmliEnableWatchdog
 *     AMLIReadNamespaceOverrideObject
 *     ConPrintf
 *     DupObjData
 *     FreeContext
 *     GetObjectPath
 *     GetObjectPathNoLock
 *     HeapInsertFreeList
 *     InitContext
 *     LogError
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 *     PrintObject
 *     PushCall
 *     PushFrame
 *     ReadObject
 *     ReferenceObjectEx
 *     RestartContext
 */

__int64 __fastcall AsyncEvalObject(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned int v9; // r13d
  KIRQL CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r8
  __int64 v12; // r10
  __int64 v13; // rdx
  PVOID v14; // rax
  __int64 v15; // rsi
  KIRQL v16; // al
  int v17; // edx
  KIRQL v18; // al
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  __int16 v21; // ax
  unsigned __int16 v22; // r14
  __int64 v23; // rcx
  char v24; // al
  char v25; // al
  __int64 v26; // rdi
  KIRQL v27; // bl
  _BYTE *ObjectPathNoLock; // r12
  __int64 v29; // rcx
  _BYTE *v30; // rax
  __int64 v31; // rbx
  PVOID Pool2; // rax
  __int64 v33; // rcx
  unsigned int Object; // edi
  __int64 v35; // rbx
  const void *v36; // r14
  __int64 v38; // rax
  __int16 v39; // dx
  __int64 v40; // rbx
  HANDLE v41; // r12
  __int64 v42; // r14
  KIRQL v43; // al
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rbx
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  char *v53; // r8
  __int16 v54; // cx
  __int64 v55; // rcx
  __int64 v56; // r15
  unsigned int v57; // eax
  unsigned __int16 v58; // ax
  const char *ObjectPath; // rax
  struct _KTHREAD *v60; // rdx
  char *v61; // rdi
  __int64 v62; // rdx
  _QWORD *v63; // rcx
  unsigned int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // [rsp+30h] [rbp-61h] BYREF
  __int16 v67; // [rsp+38h] [rbp-59h] BYREF
  __int16 v68; // [rsp+3Ch] [rbp-55h] BYREF
  unsigned int v69; // [rsp+40h] [rbp-51h]
  __int64 v70; // [rsp+48h] [rbp-49h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-41h] BYREF
  __int64 v72; // [rsp+60h] [rbp-31h]
  int v73; // [rsp+68h] [rbp-29h]
  int v74; // [rsp+6Ch] [rbp-25h]
  __int16 *v75; // [rsp+70h] [rbp-21h]
  __int64 v76; // [rsp+78h] [rbp-19h]
  __int64 *v77; // [rsp+80h] [rbp-11h]
  __int64 v78; // [rsp+88h] [rbp-9h]

  v70 = a4;
  v69 = a3;
  v9 = 0;
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  v12 = (unsigned int)gReadyQueue;
  if ( (gDebugger & 0x8000) != 0 && qword_140089640 )
  {
    v13 = 72LL * (_InterlockedExchangeAdd((_DWORD *)&qword_140089638 + 1, 1u) % (unsigned int)qword_140089638);
    *(_QWORD *)((char *)qword_140089640 + v13 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)((char *)qword_140089640 + v13) = 1095981390;
    *(_QWORD *)((char *)qword_140089640 + v13 + 16) = CurrentThread;
    *(_QWORD *)((char *)qword_140089640 + v13 + 24) = 0LL;
    *(_QWORD *)((char *)qword_140089640 + v13 + 32) = 0LL;
    *(_QWORD *)((char *)qword_140089640 + v13 + 40) = v12;
    *(_QWORD *)((char *)qword_140089640 + v13 + 48) = CurrentIrql;
    *(_QWORD *)((char *)qword_140089640 + v13 + 56) = a1;
    *(_QWORD *)((char *)qword_140089640 + v13 + 64) = 0LL;
  }
  v14 = ExAllocateFromNPagedLookasideList(&AMLIContextLookAsideList);
  v15 = (__int64)v14;
  if ( !v14 )
  {
    return (unsigned int)-1073741670;
  }
  memset(v14, 0, 0x238uLL);
  v16 = KeAcquireSpinLockRaiseToDpc(&gdwGContextSpinLock);
  v17 = gdwcCTObjs + 1;
  gdwcCTObjs = v17;
  if ( v17 > 0 && v17 > (unsigned int)gdwcCTObjsMax )
  {
    gdwcCTObjsMax = v17;
  }
  KeReleaseSpinLock(&gdwGContextSpinLock, v16);
  InitContext((char *)v15);
  v18 = KeAcquireSpinLockRaiseToDpc(&gmutCtxtList);
  v19 = off_140087120;
  byte_140088E18 = v18;
  v20 = (_QWORD *)(v15 + 16);
  if ( *off_140087120 != (_UNKNOWN *)&glistCtxtHead )
  {
    goto LABEL_78;
  }
  *v20 = &glistCtxtHead;
  *(_QWORD *)(v15 + 24) = v19;
  *v19 = v20;
  off_140087120 = (_UNKNOWN **)(v15 + 16);
  KeReleaseSpinLock(&gmutCtxtList, byte_140088E18);
  v21 = *(_WORD *)(a1 + 64);
  v22 = 512;
  if ( (v21 & 0x400) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 136);
  }
  else
  {
    v23 = 0LL;
    if ( (v21 & 0x200) != 0 )
    {
      v23 = a1;
    }
  }
  v24 = gdwfAMLI;
  *(_QWORD *)(v15 + 72) = a1;
  if ( (v24 & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
  }
  v25 = gdwfAMLI;
  *(_QWORD *)(v15 + 80) = a1;
  if ( (v25 & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
  }
  if ( v23 )
  {
    *(_QWORD *)(v15 + 424) = v23;
    ReferenceObjectEx(v23);
    a1 = v65;
  }
  v26 = *(_QWORD *)(v15 + 72);
  *(_QWORD *)(v15 + 168) = a5;
  *(_QWORD *)(v15 + 184) = a6;
  *(_QWORD *)(v15 + 176) = a2;
  v27 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  ObjectPathNoLock = GetObjectPathNoLock(v26);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v27);
  RtlInitUnicodeString((PUNICODE_STRING)(v15 + 440), 0LL);
  if ( ObjectPathNoLock )
  {
    if ( *ObjectPathNoLock )
    {
      v29 = 512LL;
      v30 = ObjectPathNoLock;
      while ( *v30 )
      {
        ++v30;
        if ( !--v29 )
        {
          goto LABEL_25;
        }
      }
      v22 = 512 - v29;
LABEL_25:
      v31 = v22;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * v22 + 2, 'SpcA');
      *(_QWORD *)(v15 + 448) = Pool2;
      if ( Pool2 )
      {
        v51 = (unsigned __int16)(2 * v22);
        *(_WORD *)(v15 + 440) = v51;
        *(_WORD *)(v15 + 442) = v51 + 2;
        if ( v22 )
        {
          v52 = 0LL;
          v53 = ObjectPathNoLock;
          do
          {
            v54 = *v53;
            v52 += 2LL;
            ++v53;
            *(_WORD *)(v52 + *(_QWORD *)(v15 + 448) - 2) = v54;
            --v31;
          }
          while ( v31 );
        }
        *(_WORD *)(*(_QWORD *)(v15 + 448) + 2LL * v22) = 0;
      }
    }
    ExFreePoolWithTag(ObjectPathNoLock, 0);
  }
  v33 = *(_QWORD *)(v15 + 464);
  if ( v33 )
  {
    v38 = *(_QWORD *)(a1 + 16);
    if ( v38 )
    {
      v39 = *(_WORD *)(v38 + 66);
      if ( v39 == 6 || (unsigned __int16)(v39 - 12) <= 1u )
      {
        *(_QWORD *)(v33 + 8) = *(_QWORD *)(v38 + 104);
      }
    }
    AmliEnableWatchdog(*(char **)(v15 + 464));
  }
  AcpiDiagTraceFrequentAmlEvaluation(v15);
  v66 = 0LL;
  if ( AcpiDiagHandle && EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_AML_METHOD_TRACE) )
  {
    v58 = *(_WORD *)(v15 + 440);
    v73 = v58;
    v67 = v58 >> 1;
    UserData.Ptr = (unsigned __int64)&v67;
    v72 = *(_QWORD *)(v15 + 448);
    v68 = 1;
    v75 = &v68;
    v77 = &v66;
    *(_QWORD *)&UserData.Size = 2LL;
    v74 = 0;
    v76 = 2LL;
    v78 = 8LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AML_METHOD_TRACE, 0LL, 4u, &UserData);
  }
  if ( a7 )
  {
    *(_DWORD *)(v15 + 64) |= 0x100u;
  }
  if ( (*(_WORD *)(a1 + 64) & 0x180) != 0 )
  {
    v40 = 0LL;
    v41 = (HANDLE)(v15 + 480);
    v42 = 0LL;
    v43 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v44 = v15 + 480;
    v66 = v15 + 480;
    byte_140088F40 = v43;
    v45 = v15 + 480;
    v46 = v15 + 480;
    v47 = v15 + 480;
    while ( v46 )
    {
      v48 = *(_QWORD *)(v47 + 40);
      v42 = v45;
      while ( 1 )
      {
        v40 = v48 - 16;
        if ( v47 + 40 == v40 + 16 )
        {
          v40 = 0LL;
          goto LABEL_54;
        }
        if ( *(_DWORD *)(v40 + 4) >= 0x48u )
        {
          break;
        }
        v48 = *(_QWORD *)(v40 + 16);
      }
      if ( v40 )
      {
        v62 = *(_QWORD *)(v40 + 16);
        if ( *(_QWORD *)(v62 + 8) == v40 + 16 )
        {
          v63 = *(_QWORD **)(v40 + 24);
          if ( *v63 == v40 + 16 )
          {
            *v63 = v62;
            *(_QWORD *)(v62 + 8) = v63;
            v64 = *(_DWORD *)(v40 + 4);
            if ( v64 >= 0x68 )
            {
              *(_DWORD *)(v40 + 72) = 0;
              *(_DWORD *)(v40 + 76) = v64 - 72;
              *(_QWORD *)(v40 + 80) = v44;
              *(_DWORD *)(v40 + 4) = 72;
              HeapInsertFreeList(v44, (unsigned int *)(v40 + 72));
            }
LABEL_61:
            *(_DWORD *)v40 = 1297237576;
            *(_QWORD *)(v40 + 8) = v44;
            *(_OWORD *)(v40 + 16) = 0LL;
            *(_OWORD *)(v40 + 32) = 0LL;
            *(_OWORD *)(v40 + 48) = 0LL;
            *(_QWORD *)(v40 + 64) = 0LL;
LABEL_62:
            KeReleaseSpinLock(&gmutHeap, byte_140088F40);
            v50 = v40 + 16;
            if ( !v40 )
            {
              v50 = 0LL;
            }
            if ( v50 )
            {
              *(_QWORD *)(v50 + 8) = *(_QWORD *)(v15 + 416);
              *(_QWORD *)(v15 + 416) = v50;
              *(_DWORD *)v50 = 1414745936;
              *(_QWORD *)(v50 + 24) = ProcessEvalObj;
              *(_QWORD *)(v50 + 32) = a1;
              *(_QWORD *)(v50 + 40) = 0LL;
              *(_QWORD *)(v50 + 48) = v15 + 128;
              Object = AMLIReadNamespaceOverrideObject(v15, a1, v15 + 128);
              if ( Object != 32772 )
              {
                return (unsigned int)RestartContext(v15, 0);
              }
            }
            else
            {
              Object = -1072431102;
              LogError(-1072431102);
              AcpiDiagTraceAmlError(v15, -1072431102);
              PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
            }
LABEL_75:
            FreeContext((char *)v15);
            return Object;
          }
        }
LABEL_78:
        __fastfail(3u);
      }
LABEL_54:
      if ( (unsigned int)(*(_DWORD *)(v44 + 8) - *(_DWORD *)(v44 + 32)) >= 0x48 )
      {
        goto LABEL_60;
      }
      v44 = *(_QWORD *)(v44 + 24);
      v46 = v44;
      v66 = v44;
      v45 = v44;
      v47 = v44;
    }
    if ( v41 == gpheapGlobal )
    {
      if ( (unsigned int)gdwGlobalHeapBlkSize < 0x80 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x48 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        if ( (unsigned int)gdwGlobalHeapBlkSize > 0x800000 )
        {
          LODWORD(gdwGlobalHeapBlkSize) = 72;
        }
      }
      v49 = NewGlobalHeap(&v66);
    }
    else
    {
      v49 = NewLocalHeap(&v66);
    }
    if ( v49 )
    {
      goto LABEL_62;
    }
    v44 = v66;
    *(_QWORD *)(v66 + 16) = v41;
    *(_QWORD *)(v42 + 24) = v44;
LABEL_60:
    v40 = *(_QWORD *)(v44 + 32);
    *(_QWORD *)(v44 + 32) = v40 + 72;
    *(_DWORD *)(v40 + 4) = 72;
    goto LABEL_61;
  }
  if ( *(_WORD *)(a1 + 66) == 8 )
  {
    Object = PushCall((_QWORD *)v15, a1, v15 + 128);
    if ( Object )
    {
      goto LABEL_75;
    }
    v35 = *(_QWORD *)(v15 + 416);
    v36 = (const void *)v69;
    if ( v69 != *(_DWORD *)(v35 + 60) )
    {
      Object = -1072431093;
      LogError(-1072431093);
      AcpiDiagTraceAmlError(v15, -1072431093);
      PrintDebugMessage(0xCu, v36, (const void *)*(unsigned int *)(v35 + 60), 0LL, 0LL);
      goto LABEL_75;
    }
    if ( (gDebugger & 0xD0) != 0 )
    {
      ObjectPath = GetObjectPath(a1);
      v60 = KeGetCurrentThread();
      v61 = (char *)ObjectPath;
      if ( ObjectPath )
      {
        ConPrintf("\nAMLI: %p: %s(", v60, ObjectPath);
        ExFreePoolWithTag(v61, 0);
      }
      else
      {
        ConPrintf("\nAMLI: %p: %s(", v60, byte_1400753D8);
      }
    }
    *(_DWORD *)(v35 + 56) = 0;
    if ( (_DWORD)v36 )
    {
      v56 = v70;
      do
      {
        Object = DupObjData(*(HANDLE *)(v15 + 320), *(_QWORD *)(v35 + 64) + 40LL * v9, v56 + 40LL * v9);
        if ( Object )
        {
          goto LABEL_75;
        }
        if ( (gDebugger & 0xD0) != 0 )
        {
          PrintObject(v56 + 40LL * *(unsigned int *)(v35 + 56));
          if ( *(_DWORD *)(v35 + 56) + 1 < (unsigned int)v36 )
          {
            ConPrintf(",");
          }
        }
        v57 = *(_DWORD *)(v35 + 56) + 1;
        *(_DWORD *)(v35 + 56) = v57;
        v9 = v57;
      }
      while ( v57 < (unsigned int)v36 );
    }
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf(")\n");
    }
    *(_DWORD *)(v35 + 16) = *(_DWORD *)(v35 + 16) & 0xFFFF0000 | 2;
  }
  else
  {
    v66 = 0LL;
    Object = PushFrame((_QWORD *)v15, 1414745936, 0x38u, (__int64)ProcessEvalObj, &v66);
    if ( Object )
    {
      goto LABEL_75;
    }
    v55 = v66;
    *(_QWORD *)(v66 + 32) = a1;
    *(_QWORD *)(v55 + 40) = 0LL;
    *(_QWORD *)(v55 + 48) = v15 + 128;
    Object = ReadObject(v15, a1 + 64, v15 + 128);
    if ( Object == 32772 )
    {
      goto LABEL_75;
    }
  }
  return (unsigned int)RestartContext(v15, 0);
}
