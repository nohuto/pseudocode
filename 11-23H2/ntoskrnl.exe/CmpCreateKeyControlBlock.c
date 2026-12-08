/*
 * XREFs of CmpCreateKeyControlBlock
 * Callers:
 *     CmpCreateRegistryRoot
 *     CmpDoParseKey
 *     CmpWalkOneLevel
 *     CmRenameKey
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpCompareCompressedName
 *     CmpCompareUnicodeString
 *     CmpCreateLayerLink
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpEtwDumpKcb
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyControlBlock
 *     CmpGetNameControlBlock
 *     CmpKeyFullNameLength
 *     CmpLockKcbExclusive
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpTryToLockKcbExclusive
 *     CmpUnlockKcb
 *     CmpUpdateKeyNodeAccessBits
 *     CmUnlockHiveSecurity
 *     ExAllocateFromLookasideListEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     memset
 */

__int64 CmpCreateKeyControlBlock(__int64 a1, int a2, __int64 a3, ULONG_PTR a4, char a5, __m128i *a6, ...)
{
  int v9; // ebx
  UNICODE_STRING *v10; // r14
  __int64 v11; // rdi
  ULONG_PTR v12; // r13
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  PVOID v15; // rax
  ULONG_PTR v16; // rdi
  _DWORD *v17; // r15
  _DWORD *NameControlBlock; // rax
  ULONG_PTR v19; // rdx
  ULONG_PTR v20; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  int v24; // eax
  int v25; // ecx
  ULONG_PTR v26; // rax
  int v27; // r14d
  __int64 v28; // rbx
  ULONG_PTR v29; // r14
  __int64 v30; // rcx
  bool v31; // zf
  unsigned int v32; // ecx
  ULONG_PTR v33; // rbx
  unsigned __int64 v34; // rdx
  __int64 result; // rax
  signed __int64 *v36; // rbx
  __int64 v37; // r14
  ULONG_PTR v38; // rcx
  ULONG_PTR v39; // rdx
  __int64 CellPaged; // rax
  __int64 v41; // r14
  int LayerLink; // r12d
  _WORD *v43; // rcx
  void *v44; // rcx
  unsigned int v45[4]; // [rsp+20h] [rbp-58h] BYREF
  UNICODE_STRING v46; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v47; // [rsp+80h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+20h]
  __int64 v49; // [rsp+B0h] [rbp+38h] BYREF
  __int64 v50; // [rsp+B8h] [rbp+40h]
  ULONG_PTR *v51; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]

  va_start(va1, a6);
  va_start(va, a6);
  v49 = va_arg(va1, _QWORD);
  v50 = va_arg(va1, _QWORD);
  v51 = va_arg(va1, ULONG_PTR *);
  BugCheckParameter2 = a4;
  *(_QWORD *)v45 = 0LL;
  HvpGetCellContextReinitialize((__int64)v45);
  if ( (*(_DWORD *)(a1 + 160) & 0x20) != 0 && *(struct _KTHREAD **)(a1 + 4168) != KeGetCurrentThread() )
  {
    return 3221225524LL;
  }
  v9 = v50;
  v10 = (UNICODE_STRING *)a6;
  v46 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 1648)
                  + 24
                  * ((unsigned int)(*(_DWORD *)(a1 + 1656) - 1) & ((101027
                                                                  * ((unsigned int)v50 ^ ((unsigned int)v50 >> 9))) ^ ((unsigned __int64)(101027 * ((unsigned int)v50 ^ ((unsigned int)v50 >> 9))) >> 9)))
                  + 16);
  if ( !v11 )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    if ( *(_DWORD *)v11 != v9 )
    {
      goto LABEL_4;
    }
    v12 = v11 - 16;
    if ( *(_QWORD *)(v11 + 56) != a3 )
    {
      goto LABEL_4;
    }
    v13 = *(_QWORD *)(v12 + 80);
    v14 = *(_WORD *)(v13 + 24);
    if ( (*(_DWORD *)v13 & 1) == 0 )
    {
      break;
    }
    if ( !(unsigned int)CmpCompareCompressedName(v10, (unsigned __int8 *)(v13 + 26), v14, 2) )
    {
      goto LABEL_9;
    }
LABEL_4:
    v11 = *(_QWORD *)(v11 + 8);
    if ( !v11 )
    {
      goto LABEL_10;
    }
  }
  v46.Buffer = (wchar_t *)(v13 + 26);
  v46.Length = v14;
  v46.MaximumLength = v14;
  if ( (unsigned int)CmpCompareUnicodeString(v10, &v46, 2) )
  {
    goto LABEL_4;
  }
LABEL_9:
  if ( v11 == 16 )
  {
LABEL_10:
    if ( v10->Length + 2 + (unsigned int)CmpKeyFullNameLength(a3) > 0xFFFF )
    {
      return 3221225485LL;
    }
    else
    {
      _InterlockedIncrement64(&CmPerfCounters);
      v15 = ExAllocateFromLookasideListEx(&CmpKcbLookaside);
      v16 = (ULONG_PTR)v15;
      if ( v15 )
      {
        _InterlockedIncrement64(qword_140D552D0);
        memset(v15, 0, 0x138uLL);
        *(_QWORD *)(v16 + 128) = v16 + 120;
        *(_QWORD *)(v16 + 120) = v16 + 120;
        *(_QWORD *)(v16 + 136) = 0LL;
        *(_QWORD *)(v16 + 144) = 0LL;
        *(_QWORD *)(v16 + 152) = 0LL;
        *(_QWORD *)(v16 + 160) = 0LL;
        *(_DWORD *)(v16 + 40) = a2;
        v17 = (_DWORD *)(v16 + 16);
        *(_DWORD *)(v16 + 16) = v9;
        *(_QWORD *)v16 = 1LL;
        *(_QWORD *)(v16 + 32) = a1;
        *(_QWORD *)(v16 + 48) = 0LL;
        *(_QWORD *)(v16 + 216) = v16 + 208;
        *(_QWORD *)(v16 + 208) = v16 + 208;
        *(_QWORD *)(v16 + 232) = v16 + 224;
        *(_QWORD *)(v16 + 224) = v16 + 224;
        *(_QWORD *)(v16 + 240) = 0LL;
        *(_DWORD *)(v16 + 248) = 0;
        *(_QWORD *)(v16 + 256) = 0LL;
        *(_DWORD *)(v16 + 264) = 0;
        *(_QWORD *)(v16 + 272) = 0LL;
        *(_DWORD *)(v16 + 280) = 0;
        *(_DWORD *)(v16 + 284) = -1;
        *(_QWORD *)(v16 + 288) = 0LL;
        NameControlBlock = CmpGetNameControlBlock((__m128i *)v10, (unsigned int *)va);
        *(_QWORD *)(v16 + 80) = NameControlBlock;
        if ( !NameControlBlock )
        {
          LayerLink = -1073741670;
          v29 = v16;
          goto LABEL_63;
        }
        v19 = *(unsigned int *)(v16 + 40);
        if ( (_DWORD)v19 == -1 )
        {
          if ( ((*(_BYTE *)(a3 + 65) - 1) & 0xFD) == 0 )
          {
            *(_BYTE *)(v16 + 65) = 1;
          }
          v29 = v16;
          if ( (a5 & 1) != 0 )
          {
            *(_WORD *)(v16 + 186) |= 4u;
          }
          goto LABEL_27;
        }
        v20 = *(_QWORD *)(v16 + 32);
        if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v20, v19, v45);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v20, v19, (__int64)v45);
        }
        v22 = *(_QWORD *)(v16 + 32);
        v23 = CellFlat;
        if ( (*(_DWORD *)(v22 + 160) & 0x8001) == 0
          && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
        {
          if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v22, (__int64)v45);
          }
          else
          {
            HvpReleaseCellPaged(v22, v45);
          }
          v36 = (signed __int64 *)(*(_QWORD *)(v16 + 32) + 72LL);
          v37 = KeAbPreAcquire((__int64)v36, 0LL);
          if ( _InterlockedCompareExchange64(v36, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v36, 0, (__int64 *)v37, (__int64)v36);
          }
          if ( v37 )
          {
            *(_BYTE *)(v37 + 18) = 1;
          }
          v38 = *(_QWORD *)(v16 + 32);
          v39 = *(unsigned int *)(v16 + 40);
          if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(v38, v39, v45);
          }
          else
          {
            CellPaged = HvpGetCellPaged(v38, v39, (__int64)v45);
          }
          v23 = CellPaged;
          CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v16 + 32), CellPaged, *(_DWORD *)(v16 + 40));
          v41 = *(_QWORD *)(v16 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v41 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v41 + 72));
          }
          KeAbPostRelease(v41 + 72);
        }
        *(_BYTE *)(v16 + 65) = *(_BYTE *)(v23 + 13) & 3;
        v24 = *(_DWORD *)(v23 + 36);
        *(_DWORD *)(v16 + 100) = *(_DWORD *)(v23 + 40);
        *(_DWORD *)(v16 + 96) = v24;
        *(_WORD *)(v16 + 186) = *(_WORD *)(v23 + 2);
        *(_DWORD *)(v16 + 112) = *(_DWORD *)(v23 + 20) + *(_DWORD *)(v23 + 24);
        *(_QWORD *)(v16 + 168) = *(_QWORD *)(v23 + 4);
        *(_WORD *)(v16 + 176) = *(_WORD *)(v23 + 52);
        *(_WORD *)(v16 + 178) = *(_WORD *)(v23 + 60);
        *(_DWORD *)(v16 + 180) = *(_DWORD *)(v23 + 64);
        v25 = *(_DWORD *)(v16 + 184) ^ (*(_DWORD *)(v16 + 184) ^ *(unsigned __int16 *)(v23 + 54)) & 0xF;
        *(_DWORD *)(v16 + 184) = v25;
        *(_DWORD *)(v16 + 184) = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)*(_WORD *)(v23 + 54)) & 0xF0;
        *(_BYTE *)(v16 + 185) = *(_BYTE *)(v23 + 55);
        v26 = KeAbPreAcquire(v16 + 48, 0LL);
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 48), 0LL) )
        {
          if ( v26 )
          {
            KeAbPostReleaseEx(v16 + 48, v26);
          }
        }
        else
        {
          if ( v26 )
          {
            *(_BYTE *)(v26 + 18) = 1;
          }
          *(_QWORD *)(v16 + 56) = KeGetCurrentThread();
        }
        v27 = *(_DWORD *)(v23 + 44);
        v47 = 0;
        if ( v27 == -1 )
        {
          *(_QWORD *)(v16 + 88) = 0LL;
          goto LABEL_25;
        }
        v28 = *(_QWORD *)(v16 + 32);
        CmLockHiveSecurityShared(v28);
        if ( !CmpFindSecurityCellCacheIndex(v28, v27, &v47) )
        {
          *(_QWORD *)(v16 + 88) = 0LL;
          CmUnlockHiveSecurity(v28);
          CmpUnlockKcb(v16);
          LayerLink = -1073741670;
          if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(a1, (__int64)v45);
          }
          else
          {
            HvpReleaseCellPaged(a1, v45);
          }
          v29 = v16;
          goto LABEL_63;
        }
        *(_QWORD *)(v16 + 88) = *(_QWORD *)(*(_QWORD *)(v28 + 1888) + 16LL * v47 + 8);
        CmUnlockHiveSecurity(v28);
LABEL_25:
        v29 = v16;
        CmpUnlockKcb(v16);
        v30 = *(_QWORD *)(v16 + 32);
        if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v30, (__int64)v45);
        }
        else
        {
          HvpReleaseCellPaged(v30, v45);
        }
LABEL_27:
        if ( a3 )
        {
          CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)a3);
          v31 = (*(_DWORD *)(v16 + 184) & 0x40000) == 0;
          *(_QWORD *)(v16 + 72) = a3;
          if ( v31 )
          {
            v32 = *(_DWORD *)(v16 + 8) ^ (*(_DWORD *)(v16 + 8) ^ (*(_DWORD *)(a3 + 8) + 0x200000)) & 0x7FE00000;
          }
          else
          {
            v32 = *(_DWORD *)(v16 + 8) ^ (*(_DWORD *)(a3 + 8) ^ *(_DWORD *)(v16 + 8)) & 0x7FE00000;
          }
        }
        else
        {
          v32 = *(_DWORD *)(v16 + 8) & 0x801FFFFF | 0x200000;
        }
        *(_DWORD *)(v16 + 8) = v32;
        v33 = BugCheckParameter2;
        if ( BugCheckParameter2
          && (CmpLockKcbExclusive(BugCheckParameter2),
              CmpTryToLockKcbExclusive(v16),
              LayerLink = CmpCreateLayerLink(v33, v16),
              CmpUnlockKcb(v16),
              CmpUnlockKcb(v33),
              LayerLink < 0) )
        {
LABEL_63:
          v43 = *(_WORD **)(v29 + 80);
          if ( v43 )
          {
            CmpDereferenceNameControlBlockWithLock(v43);
          }
          if ( *(_QWORD *)(v29 + 72) )
          {
            CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)a3);
          }
          v44 = *(void **)(v29 + 192);
          if ( v44 )
          {
            ExFreePoolWithTag(v44, 0);
          }
          *(_DWORD *)(v29 + 8) |= 0x80000u;
          CmpFreeKeyControlBlock(v29);
          return (unsigned int)LayerLink;
        }
        else
        {
          v34 = *(_QWORD *)(*(_QWORD *)(v16 + 32) + 1648LL)
              + 24
              * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v16 + 32) + 1656LL) - 1) & ((unsigned int)(101027
                                                                                                 * (*v17 ^ (*v17 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v17 ^ (*v17 >> 9))) >> 9)));
          *(_QWORD *)(v16 + 24) = *(_QWORD *)(v34 + 16);
          *(_QWORD *)(v34 + 16) = v17;
          if ( *(_BYTE *)(a1 + 2944) == 1 )
          {
            *(_WORD *)(v16 + 8) |= 0x20u;
          }
          if ( CmpTraceRoutine )
          {
            CmpEtwDumpKcb(v16, 22);
          }
          *v51 = v16;
          return 0LL;
        }
      }
      else
      {
        return 3221225626LL;
      }
    }
  }
  else
  {
    CmpReferenceKeyControlBlockLockNotHeld((volatile signed __int64 *)(v11 - 16));
    result = 0LL;
    *v51 = v12;
  }
  return result;
}
