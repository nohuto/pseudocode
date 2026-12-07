/*
 * XREFs of ReadField
 * Callers:
 *     ParseOpcode
 *     ReadObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     GetObjectTypeName
 *     HeapAlloc
 *     HeapInsertFreeList
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 *     RawFieldAccess
 *     RtlStringCbPrintfA
 *     SupportsOnlyRawAccess
 */

__int64 __fastcall ReadField(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned __int8 v5; // al
  __int64 v9; // rdi
  BOOL v10; // ecx
  int v11; // edx
  _QWORD *v12; // r12
  unsigned int v13; // r15d
  __int64 v14; // r13
  __int64 v15; // rbx
  unsigned int v16; // ecx
  int v17; // r14d
  unsigned int v19; // r14d
  KIRQL v20; // al
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  int v25; // eax
  _QWORD *v26; // rax
  __int64 v27; // r12
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // ecx
  int v34; // eax
  SIZE_T v35; // r8
  void *v36; // rax
  int v37; // edx
  int v38; // edx
  int v39; // esi
  __int64 v40; // rax
  unsigned __int64 v41; // rbx
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  unsigned int v45; // eax
  const void *ObjectTypeName; // rax
  unsigned int v47; // [rsp+40h] [rbp-188h] BYREF
  _QWORD *v48; // [rsp+48h] [rbp-180h] BYREF
  __int64 v49; // [rsp+50h] [rbp-178h]
  _QWORD *v50; // [rsp+58h] [rbp-170h]
  __int64 v51; // [rsp+60h] [rbp-168h]
  __int64 v52; // [rsp+68h] [rbp-160h]
  char pszDest[256]; // [rsp+70h] [rbp-158h] BYREF

  v5 = a3[3] & 0xF;
  v52 = a2;
  v51 = a1;
  if ( v5 > 4u )
  {
    if ( *(_WORD *)(a2 + 2) == 5 )
    {
      return (unsigned int)RawFieldAccess(a1, 0, a2, a4);
    }
    else
    {
      v13 = -1072431087;
      LogError(-1072431087);
      AcpiDiagTraceAmlError(a1, -1072431087);
      v41 = (unsigned int)a3[3];
      if ( (_BYTE)KdDebuggerEnabled )
      {
        DbgPrintEx(0x19u, 0, off_140087B58, v41, 0LL, 0LL, 0LL);
        if ( (gDebugger & 0x40000) != 0 )
        {
          RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 162, (const void *)v41, 0LL, 0LL, 0LL);
          DbgCommandString("ACPI", pszDest);
        }
      }
      else
      {
        RtlStringCbPrintfA(
          pszDest,
          0x100uLL,
          "AMLIDBG: !amli err 0x%x %p %p %p %p",
          162,
          (const void *)v41,
          0LL,
          0LL,
          0LL);
        DbgPrintEx(0x19u, 0, "%s\n", pszDest);
      }
    }
    return v13;
  }
  v9 = 0LL;
  v47 = 0;
  v10 = 0;
  if ( ghGetAcpiTableVersion )
  {
    ghGetAcpiTableVersion(1413763908LL, &v47);
    v10 = v47 >= 2;
  }
  v11 = *(unsigned __int16 *)(a4 + 2);
  v47 = 4 * v10 + 4;
  if ( v11 )
  {
    v37 = v11 - 1;
    if ( !v37 )
    {
      v40 = a4 + 16;
      v47 = 8;
      goto LABEL_46;
    }
    v38 = v37 - 1;
    if ( !v38 )
    {
      v39 = *(_DWORD *)(a4 + 24) - 1;
      goto LABEL_45;
    }
    if ( v38 != 1 )
    {
      v13 = -1072431095;
      LogError(-1072431095);
      AcpiDiagTraceAmlError(a1, -1072431095);
      ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a4 + 2));
      PrintDebugMessage(0xA3u, ObjectTypeName, 0LL, 0LL, 0LL);
      return v13;
    }
  }
  else
  {
    if ( (a3[3] & 0x10000) == 0 && a3[2] <= (unsigned int)(8 * (4 * v10 + 4)) )
    {
      *(_WORD *)(a4 + 2) = 1;
      v49 = a4 + 16;
      goto LABEL_8;
    }
    *(_WORD *)(a4 + 2) = 3;
    v35 = (unsigned int)(a3[2] + 7) >> 3;
    *(_DWORD *)(a4 + 24) = v35;
    v36 = HeapAlloc(gpheapGlobal, 0x46554248u, v35);
    *(_QWORD *)(a4 + 32) = v36;
    if ( !v36 )
    {
      v13 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      PrintDebugMessage(0xA1u, (const void *)*(unsigned int *)(a4 + 24), 0LL, 0LL, 0LL);
      return v13;
    }
    memset(v36, 0, *(unsigned int *)(a4 + 24));
  }
  v39 = *(_DWORD *)(a4 + 24);
LABEL_45:
  v40 = *(_QWORD *)(a4 + 32);
  v47 = v39;
LABEL_46:
  v49 = v40;
LABEL_8:
  if ( SupportsOnlyRawAccess(a2) )
  {
    return (unsigned int)RawFieldAccess(a1, 0, a2, a4);
  }
  v12 = (_QWORD *)(a1 + 480);
  v13 = 0;
  v14 = a1 + 480;
  v15 = 0LL;
  v50 = 0LL;
  if ( a3[5] )
  {
    v16 = a3[7] + 144;
    if ( v16 < a3[7] + 128 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v16 = 144;
  }
  if ( v16 < 0x20 )
  {
    v17 = 39;
  }
  else
  {
    v17 = v16 + 7;
    if ( v16 + 7 < v16 )
    {
LABEL_13:
      v13 = -1072431102;
      LogError(-1072431102);
      AcpiDiagTraceAmlError(v51, -1072431102);
      PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
      return v13;
    }
  }
  v19 = v17 & 0xFFFFFFF8;
  v20 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v21 = (__int64)v12;
  v48 = v12;
  byte_140088F40 = v20;
  v22 = (__int64)v12;
  v23 = (__int64)v12;
  while ( v23 )
  {
    v24 = *(_QWORD *)(v14 + 40);
    v50 = (_QWORD *)v22;
    while ( 1 )
    {
      v15 = v24 - 16;
      if ( v14 + 40 == v15 + 16 )
      {
        v15 = 0LL;
        goto LABEL_21;
      }
      if ( v19 <= *(_DWORD *)(v15 + 4) )
      {
        break;
      }
      v24 = *(_QWORD *)(v15 + 16);
    }
    if ( v15 )
    {
      v42 = *(_QWORD *)(v15 + 16);
      if ( *(_QWORD *)(v42 + 8) != v15 + 16 || (v43 = *(_QWORD **)(v15 + 24), *v43 != v15 + 16) )
      {
        __fastfail(3u);
      }
      *v43 = v42;
      *(_QWORD *)(v42 + 8) = v43;
      v27 = v19;
      if ( *(unsigned int *)(v15 + 4) >= (unsigned __int64)v19 + 32 )
      {
        v44 = v19 + v15;
        *(_DWORD *)v44 = 0;
        v45 = *(_DWORD *)(v15 + 4) - v19;
        *(_QWORD *)(v44 + 8) = v21;
        *(_DWORD *)(v44 + 4) = v45;
        *(_DWORD *)(v15 + 4) = v19;
        HeapInsertFreeList(v21, (unsigned int *)v44);
      }
      goto LABEL_28;
    }
LABEL_21:
    if ( v19 <= *(_DWORD *)(v21 + 8) - *(_DWORD *)(v21 + 32) )
    {
      goto LABEL_27;
    }
    v21 = *(_QWORD *)(v21 + 24);
    v23 = v21;
    v48 = (_QWORD *)v21;
    v22 = v21;
    v14 = v21;
  }
  if ( v12 != gpheapGlobal )
  {
    v25 = NewLocalHeap(&v48);
    goto LABEL_25;
  }
  if ( v19 + 56 <= (unsigned int)gdwGlobalHeapBlkSize )
  {
LABEL_71:
    v25 = NewGlobalHeap(&v48);
LABEL_25:
    if ( !v25 )
    {
      v21 = (__int64)v48;
      v26 = v50;
      v48[2] = v12;
      v26[3] = v21;
LABEL_27:
      v15 = *(_QWORD *)(v21 + 32);
      v27 = v19;
      *(_QWORD *)(v21 + 32) = v15 + v19;
      *(_DWORD *)(v15 + 4) = v19;
LABEL_28:
      *(_DWORD *)v15 = 1297237576;
      *(_QWORD *)(v15 + 8) = v21;
      memset((void *)(v15 + 16), 0, v27 - 16);
    }
    goto LABEL_29;
  }
  if ( (unsigned int)gdwGlobalHeapBlkSize * (v19 / (unsigned int)gdwGlobalHeapBlkSize + 1) <= 0x800000 )
  {
    LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v19 / (unsigned int)gdwGlobalHeapBlkSize + 1);
    goto LABEL_71;
  }
  if ( v19 <= 0x800000 )
  {
    LODWORD(gdwGlobalHeapBlkSize) = v19;
    goto LABEL_71;
  }
LABEL_29:
  KeReleaseSpinLock(&gmutHeap, byte_140088F40);
  v28 = v15 + 16;
  if ( !v15 )
  {
    v28 = 0LL;
  }
  if ( !v28 )
  {
    goto LABEL_13;
  }
  v29 = v51;
  *(_QWORD *)(v28 + 8) = *(_QWORD *)(v51 + 416);
  *(_QWORD *)(v29 + 416) = v28;
  v30 = v49;
  *(_QWORD *)(v28 + 24) = ReadFieldObj;
  v31 = v52;
  *(_DWORD *)v28 = 1330004801;
  *(_QWORD *)(v28 + 32) = v31;
  v32 = v30 + v47;
  *(_QWORD *)(v28 + 40) = v30;
  *(_QWORD *)(v28 + 48) = v32;
  v33 = a3[3] & 0xF;
  v34 = 1;
  if ( (unsigned int)(v33 - 1) <= 3 )
  {
    v34 = 1 << (v33 - 1);
  }
  *(_DWORD *)(v28 + 56) = v34;
  *(_DWORD *)(v28 + 60) = (8 * v34 + a3[1] + a3[2] - 1) / (unsigned int)(8 * v34);
  if ( (unsigned int)(8 * v34) < 0x40 )
  {
    v9 = 1LL << (8 * (unsigned __int8)v34);
  }
  *(_QWORD *)(v28 + 64) = v9 - 1;
  *(_DWORD *)(v28 + 72) = 8 * v34 - a3[1];
  *(_DWORD *)(v28 + 76) = a3[1];
  memmove((void *)(v28 + 96), a3, (unsigned int)(a3[7] + 32));
  return v13;
}
