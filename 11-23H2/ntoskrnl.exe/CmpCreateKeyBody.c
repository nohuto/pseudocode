/*
 * XREFs of CmpCreateKeyBody
 * Callers:
 *     CmpDoParseKey
 *     CmpStartSiloRegistryNamespace
 * Callees:
 *     _guard_dispatch_icall
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpIsKeyStackDeleted
 *     CmpLockKcbExclusive
 *     CmpRecordParseFailure
 *     CmpTransReferenceTransaction
 *     CmpUnlockKcb
 *     KeBugCheckEx
 *     memset
 *     ObfDereferenceObject
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     PsGetCurrentThreadProcessId
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeReleaseSecurityDescriptor
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall CmpCreateKeyBody(
        ULONG_PTR BugCheckParameter2,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        ULONG_PTR **a7,
        bool *a8)
{
  signed __int64 v11; // rax
  POBJECT_TYPE *v12; // rbp
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rdi
  PSLIST_ENTRY v15; // rbx
  int v16; // edi
  int v17; // ecx
  __int64 v18; // rbx
  ULONG_PTR *v19; // rbx
  int v20; // eax
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Size; // rdx
  void *(__fastcall *AllocateEx)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *); // rax
  __int64 Tag; // r8
  __int64 Type; // rcx
  __int64 v26; // r14
  __int64 *v27; // rdi
  int i; // r9d
  unsigned int v29; // r8d
  __int64 v30; // rax
  __int64 **v31; // rcx
  bool v32; // dl
  char v33; // bl
  ULONG_PTR v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  struct _KPRCB *v38; // rdx
  _GENERAL_LOOKASIDE *v39; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v41; // rdx
  _GENERAL_LOOKASIDE *v42; // rcx
  __int16 v43; // [rsp+40h] [rbp-68h] BYREF
  __int64 v44; // [rsp+48h] [rbp-60h]
  __int64 v45; // [rsp+50h] [rbp-58h] BYREF
  __int64 v46; // [rsp+58h] [rbp-50h]
  __int128 v47; // [rsp+60h] [rbp-48h] BYREF

  v44 = 0LL;
  v46 = 0LL;
  v11 = _InterlockedIncrement64((volatile signed __int64 *)BugCheckParameter2);
  if ( !v11 )
  {
    KeBugCheckEx(0x51u, 0x24uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( v11 == 1 )
  {
    KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
  }
  if ( a4 )
  {
    if ( *(_QWORD *)(a4 + 56) )
    {
      v44 = *(_QWORD *)(a4 + 56);
      v20 = CmpTransReferenceTransaction(v44);
      v16 = v20;
      if ( v20 < 0 )
      {
        CmpRecordParseFailure(a3, 131840, v20);
        goto LABEL_52;
      }
    }
    else
    {
      v46 = a4 + 88;
    }
  }
  v12 = CmKeyObjectType;
  v45 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v43 = 1;
  v47 = 0LL;
  P = CurrentPrcb->PPLookasideList[4].P;
  ++P->TotalAllocates;
  v15 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v15 )
  {
    goto LABEL_5;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[4].L;
  ++L->TotalAllocates;
  v15 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v15
    || (Size = L->Size,
        AllocateEx = L->AllocateEx,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v15 = (PSLIST_ENTRY)((__int64 (__fastcall *)(__int64, __int64, __int64))AllocateEx)(Type, Size, Tag)) != 0LL) )
  {
LABEL_5:
    LODWORD(v15->Next) = CurrentPrcb->Number;
  }
  if ( !v15 )
  {
    v16 = -1073741670;
LABEL_55:
    CmpRecordParseFailure(a3, 132096, v16);
    v26 = v44;
    v33 = 1;
    goto LABEL_38;
  }
  v16 = ObpCaptureObjectCreateInformation(a2, a2, 0LL, &v47, (__int64)v15, 0);
  if ( v16 < 0 )
  {
    v38 = KeGetCurrentPrcb();
    v39 = v38->PPLookasideList[4].P;
    ++v39->TotalFrees;
    if ( LOWORD(v39->ListHead.Alignment) < v39->Depth
      || (++v39->FreeMisses,
          v39 = v38->PPLookasideList[4].L,
          ++v39->TotalFrees,
          LOWORD(v39->ListHead.Alignment) < v39->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v39->ListHead, v15);
    }
    else
    {
      ++v39->FreeMisses;
      ((void (__fastcall *)(PSLIST_ENTRY))v39->FreeEx)(v15);
    }
    goto LABEL_55;
  }
  if ( ((__int64)v15->Next & (_DWORD)v12[9]) != 0 )
  {
    v16 = -1073741811;
    goto LABEL_63;
  }
  if ( ((__int64)v15->Next & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, a2) )
  {
    v16 = -1073741727;
    goto LABEL_63;
  }
  v17 = *((_DWORD *)v12 + 27);
  HIDWORD(v15[1].Next) = *((_DWORD *)v12 + 26);
  *((_DWORD *)&v15[1].Next + 2) = v17;
  v16 = ObpAllocateObject(v15, a2, (__int64)v12, &v47, 112, &v45, &v43);
  if ( v16 < 0 )
  {
LABEL_63:
    if ( *((_QWORD *)&v47 + 1) )
    {
      ObpFreeObjectNameBuffer((__int64)&v47);
    }
    Next = v15[2].Next;
    if ( Next )
    {
      SeReleaseSecurityDescriptor(Next, (char)v15[1].Next, 1);
      v15[2].Next = 0LL;
    }
    v41 = KeGetCurrentPrcb();
    v42 = v41->PPLookasideList[4].P;
    ++v42->TotalFrees;
    if ( LOWORD(v42->ListHead.Alignment) < v42->Depth
      || (++v42->FreeMisses,
          v42 = v41->PPLookasideList[4].L,
          ++v42->TotalFrees,
          LOWORD(v42->ListHead.Alignment) < v42->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v42->ListHead, v15);
    }
    else
    {
      ++v42->FreeMisses;
      ((void (__fastcall *)(PSLIST_ENTRY))v42->FreeEx)(v15);
    }
    goto LABEL_55;
  }
  v18 = v45;
  if ( ObpTraceFlags )
  {
    ObpRegisterObject(v45);
    ObpPushStackInfo(v18, 1, 1, 1953261124);
  }
  v19 = (ULONG_PTR *)(v18 + 48);
  memset(v19, 0, 0x70uLL);
  *((_WORD *)v19 + 25) = *(_WORD *)(a3 + 20);
  v19[1] = BugCheckParameter2;
  v19[3] = PsGetCurrentThreadProcessId();
  *((_WORD *)v19 + 2) = 0;
  *((_DWORD *)v19 + 24) = -1;
  if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0 )
  {
    v37 = *(int *)(BugCheckParameter2 + 96);
    *(_DWORD *)v19 = v37;
    *(_QWORD *)(a3 + 56) = v37;
  }
  else
  {
    *(_DWORD *)v19 = 1803104306;
  }
  v26 = v44;
  if ( a4 )
  {
    v36 = v46;
    v19[7] = v44;
    v26 = 0LL;
    v19[8] = v36;
  }
  v19[10] = (ULONG_PTR)(v19 + 9);
  v19[9] = (ULONG_PTR)(v19 + 9);
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    *((_WORD *)v19 + 24) |= 0x10u;
  }
  if ( (a5 & 2) == 0 || (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0 )
  {
LABEL_37:
    v32 = (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0;
    *a7 = v19;
    v33 = 0;
    v16 = 0;
    *a8 = v32;
    goto LABEL_38;
  }
  v27 = (__int64 *)(v19 + 4);
  if ( (a5 & 1) != 0 )
  {
    goto LABEL_44;
  }
  for ( i = 0; ; i = 2 )
  {
    v19[5] = (ULONG_PTR)(v19 + 4);
    v29 = 0;
    *v27 = (__int64)v27;
    do
    {
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(v19[1] + 8LL * v29 + 136),
              (signed __int64)v19,
              0LL) )
      {
        goto LABEL_36;
      }
      ++v29;
    }
    while ( v29 < 4 );
    if ( i )
    {
      v30 = v19[1] + 120;
      v31 = *(__int64 ***)(v19[1] + 128);
      if ( *v31 != (__int64 *)v30 )
      {
        __fastfail(3u);
      }
      *v27 = v30;
      v19[5] = (ULONG_PTR)v31;
      *v31 = v27;
      *(_QWORD *)(v30 + 8) = v27;
LABEL_36:
      *((_WORD *)v19 + 24) |= 0x40u;
      goto LABEL_37;
    }
    v35 = v19[1];
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v35 + 48), 1LL, 17LL) == 17 )
    {
      *(_QWORD *)(v35 + 56) = KeGetCurrentThread();
      continue;
    }
    CmpUnlockKcb(v19[1]);
    CmpLockKcbExclusive(v19[1]);
    if ( (*(_DWORD *)(v19[1] + 8) & 0x20000) != 0 || CmpIsKeyStackDeleted(a6, a4) )
    {
      break;
    }
LABEL_44:
    ;
  }
  v16 = -1073741444;
  CmpRecordParseFailure(a3, 132352, -1073741444);
  v33 = 1;
LABEL_38:
  if ( v26 )
  {
    ObfDereferenceObject((PVOID)(v26 & 0xFFFFFFFFFFFFFFFEuLL));
  }
  if ( v33 )
  {
LABEL_52:
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
  }
  return (unsigned int)v16;
}
