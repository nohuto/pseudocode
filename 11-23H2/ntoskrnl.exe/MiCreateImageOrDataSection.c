/*
 * XREFs of MiCreateImageOrDataSection
 * Callers:
 *     MiCreateSection
 * Callees:
 *     CcWaitForUninitializeCacheMap
 *     IoAllowExecution
 *     IoGetFileMemoryPartitionInformation
 *     IoGetTopLevelIrp
 *     IoSetTopLevelIrp
 *     KeLeaveCriticalRegionThread
 *     memset
 *     MiCallCreateSectionFilters
 *     MiCreateNewSection
 *     MiDereferenceControlAreaBySection
 *     MiDereferenceFailedControlArea
 *     MiForceSectionClosed
 *     MiGetControlAreaPartition
 *     MiReferenceControlArea
 *     MiReferenceExistingControlArea
 *     MiReleaseControlAreaWaiters
 *     MiShareExistingControlArea
 *     MiZeroSectionObjectPointer
 *     ObDereferenceObjectEx
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectExWithTag
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiCreateImageOrDataSection(__int64 a1)
{
  int v2; // esi
  char v3; // r13
  int v4; // eax
  __int64 v5; // r14
  KPROCESSOR_MODE v6; // r9
  __int64 v7; // rax
  NTSTATUS v8; // eax
  _QWORD *v9; // rbp
  int NewSection; // edi
  __int64 *FileMemoryPartitionInformation; // rax
  __int64 v12; // rdx
  struct _KTHREAD *CurrentThread; // r14
  int v14; // eax
  __int64 v15; // r15
  _QWORD *v16; // r12
  int v18; // ecx
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rcx
  char v22; // dl
  int v23; // ecx
  int v24; // ecx
  bool v25; // zf
  __int64 *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  _QWORD *v31; // rcx
  _QWORD v32[16]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+F0h] [rbp+8h] BYREF
  __int64 *v34; // [rsp+F8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+100h] [rbp+18h] BYREF

  v34 = 0LL;
  v33 = 0LL;
  memset(v32, 0, sizeof(v32));
  v2 = 0;
  v3 = 1;
  if ( *(_BYTE *)(a1 + 192) )
  {
    return 3221225716LL;
  }
  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & 0x80000) != 0 )
  {
    return 3221225716LL;
  }
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    v9 = *(_QWORD **)(a1 + 48);
    goto LABEL_7;
  }
  if ( (v4 & 0x80020000) == 0 )
  {
    v6 = *(_BYTE *)(a1 + 72);
    v7 = *(_DWORD *)(a1 + 32) & 7;
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(
           *(HANDLE *)(a1 + 40),
           *((_DWORD *)MmMakeFileAccess + v7),
           (POBJECT_TYPE)IoFileObjectType,
           v6,
           &Object,
           0LL);
    v9 = Object;
    NewSection = v8;
    if ( v8 < 0 )
    {
LABEL_28:
      if ( NewSection != -1073740682 )
      {
        goto LABEL_29;
      }
      goto LABEL_79;
    }
    v2 = 1;
    if ( !*((_QWORD *)Object + 5) )
    {
      NewSection = -1073741792;
      goto LABEL_30;
    }
LABEL_7:
    FileMemoryPartitionInformation = (__int64 *)IoGetFileMemoryPartitionInformation((__int64)v9);
    if ( FileMemoryPartitionInformation )
    {
      if ( !PsReferencePartitionSafe(*FileMemoryPartitionInformation, v12, FileMemoryPartitionInformation) )
      {
        NewSection = -1073740640;
        goto LABEL_29;
      }
      *(_QWORD *)(a1 + 176) = v30;
      if ( (*(_DWORD *)(v29 + 8) & 1) != 0 )
      {
        *(_DWORD *)a1 |= 0x1000000u;
      }
    }
    if ( !v5 )
    {
      ObfReferenceObject(v9);
      ++v2;
LABEL_10:
      *(_QWORD *)(a1 + 56) = v9;
      LODWORD(v32[7]) = 2;
      if ( v9 )
      {
        v32[8] = v9;
      }
      else
      {
        v32[8] = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 )
      {
        if ( (*(_DWORD *)a1 & 0x400) != 0 && !IoAllowExecution((__int64)v9) )
        {
          NewSection = -1073741790;
          goto LABEL_29;
        }
        CcWaitForUninitializeCacheMap((__int64)v9);
        if ( (*(_DWORD *)a1 & 0x400) != 0 )
        {
          v22 = *(_BYTE *)(a1 + 24);
          if ( (v22 & 0x10) != 0 )
          {
            v23 = *(_DWORD *)a1 | 0x10;
            *(_DWORD *)a1 = v23;
            if ( (v22 & 0x30) == 0x30 )
            {
              *(_DWORD *)a1 = v23 | 0x1000;
            }
            *(_BYTE *)(a1 + 24) = v22 & 0xF;
          }
        }
        v3 = 2;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      while ( 1 )
      {
        NewSection = MiCallCreateSectionFilters((int *)a1);
        if ( NewSection < 0 )
        {
          goto LABEL_27;
        }
        if ( (*(_DWORD *)a1 & 0x10000) != 0 && (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && (*(_DWORD *)a1 & 0x20000) == 0 )
        {
          v31 = (_QWORD *)v9[5];
          if ( *v31 )
          {
            MiForceSectionClosed(v31, 1, 1);
          }
        }
        if ( (*(_DWORD *)a1 & 1) == 0 )
        {
          *(_QWORD *)(a1 + 184) = IoGetTopLevelIrp();
          IoSetTopLevelIrp((PIRP)1);
          *(_DWORD *)a1 |= 2u;
        }
        v14 = MiReferenceControlArea(a1, (__int64)v32, &v33);
        NewSection = v14;
        if ( v14 >= 0 )
        {
          break;
        }
        if ( v14 == -1073740277 )
        {
          KeLeaveCriticalRegionThread((__int64)CurrentThread);
          goto LABEL_29;
        }
        if ( v14 == -1073740682 )
        {
          KeLeaveCriticalRegionThread((__int64)CurrentThread);
          goto LABEL_79;
        }
      }
      v15 = v33;
      *(_QWORD *)(a1 + 64) = v33;
      if ( (*(_DWORD *)(v15 + 56) & 2) != 0 )
      {
        NewSection = MiCreateNewSection(a1, (__int64 *)&v34);
        if ( NewSection < 0 )
        {
          if ( v34 )
          {
            v15 = *v34;
            v33 = v15;
            *(_QWORD *)(a1 + 64) = v15;
          }
          v16 = (_QWORD *)MiZeroSectionObjectPointer((__int64)v9, v15, *(_DWORD *)(a1 + 16));
          --v2;
          if ( (_QWORD *)v15 == v32 )
          {
            ObfDereferenceObject(v9);
            v9 = (_QWORD *)ObFastReplaceObject((volatile __int64 *)(v15 + 64), 0LL);
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)(MiGetControlAreaPartition(v15) + 1416));
            MiDereferenceControlAreaBySection(v33, 1u);
          }
          MiReleaseControlAreaWaiters(v16);
        }
        else
        {
          v21 = *v34;
          *(_QWORD *)(a1 + 64) = *v34;
          _InterlockedIncrement64((volatile signed __int64 *)(MiGetControlAreaPartition(v21) + 1416));
          v2 -= 2;
        }
LABEL_27:
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        goto LABEL_28;
      }
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      NewSection = MiShareExistingControlArea(a1);
      if ( NewSection >= 0 )
      {
        --v2;
        goto LABEL_29;
      }
      MiDereferenceFailedControlArea((int *)a1);
      goto LABEL_28;
    }
    v18 = *(_DWORD *)(a1 + 16) & 0x1000000;
    if ( v18 )
    {
      if ( (*(_DWORD *)a1 & 1) != 0 )
      {
        NewSection = -1073741580;
        goto LABEL_29;
      }
      if ( *(_QWORD *)(a1 + 152) )
      {
        NewSection = -1073741582;
        goto LABEL_29;
      }
    }
    if ( !*(_QWORD *)(v5 + 40) )
    {
      NewSection = -1073741792;
      goto LABEL_29;
    }
    v19 = *(_QWORD *)(a1 + 8);
    if ( v19 && (*(_DWORD *)(v19 + 24) & 0x200) != 0 )
    {
      *(_BYTE *)(a1 + 72) = 0;
    }
    v20 = *(__int64 **)(v5 + 40);
    if ( v18 )
    {
      v20 += 2;
    }
    NewSection = -1073741823;
    v33 = *v20;
    if ( !v33 || (NewSection = MiReferenceExistingControlArea(a1), NewSection < 0) )
    {
      ObReferenceObjectExWithTag((ULONG_PTR)v9, 2);
      v2 += 2;
      if ( NewSection == -1073740682 )
      {
LABEL_79:
        if ( (*(_DWORD *)a1 & 1) == 0 )
        {
          CcWaitForUninitializeCacheMap((__int64)v9);
        }
        if ( (unsigned int)MiForceSectionClosed((_QWORD *)v9[5], v3, 0) > 1 && (*(_DWORD *)a1 & 0x2000000) != 0 )
        {
          ++dword_140C67E90;
          NewSection = -1073740277;
        }
LABEL_29:
        if ( !v2 )
        {
          return (unsigned int)NewSection;
        }
LABEL_30:
        ObDereferenceObjectEx((ULONG_PTR)v9, v2);
        return (unsigned int)NewSection;
      }
      goto LABEL_10;
    }
    v24 = *(_DWORD *)a1 | 4;
    v25 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
    *(_DWORD *)a1 = v24;
    v26 = *(__int64 **)(v5 + 40);
    if ( v25 )
    {
      v27 = *v26;
      v28 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a1 + 128) = v28;
      v33 = v27;
      if ( (v24 & 1) != 0 || v28 )
      {
        goto LABEL_55;
      }
    }
    else
    {
      v27 = v26[2];
      v33 = v27;
    }
    *(_QWORD *)(a1 + 128) = _InterlockedCompareExchange64(
                              (volatile signed __int64 *)(*(_QWORD *)v27 + 24LL),
                              -1LL,
                              -1LL);
    v27 = v33;
LABEL_55:
    *(_QWORD *)(a1 + 64) = v27;
    goto LABEL_29;
  }
  return 3221225716LL;
}
