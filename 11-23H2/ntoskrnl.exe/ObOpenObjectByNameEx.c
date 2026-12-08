/*
 * XREFs of ObOpenObjectByNameEx
 * Callers:
 *     CmCreateKey
 *     CmOpenKey
 *     IopCreateFile
 *     IopFastQueryNetworkAttributes
 *     IoQueryInformationByName
 *     IoRevokeHandlesForProcess
 *     NtDeleteFile
 *     NtOpenSymbolicLinkObject
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 *     ObOpenObjectByName
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleasePushLockEx
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 *     ObpCaptureObjectCreateInformation
 *     ObpCreateHandle
 *     ObpDeleteNameCheck
 *     ObpLookupObjectName
 *     ObpPushStackInfo
 *     PsDereferenceSiloContext
 *     PsReferencePrimaryTokenWithTag
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlValidSecurityDescriptor
 *     SeClearLearningModeObjectInformation
 *     SeObjectCreateSaclAccessBits
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeReleaseSecurityDescriptor
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObOpenObjectByNameEx(
        __int64 a1,
        POBJECT_TYPE a2,
        char a3,
        __int64 a4,
        int a5,
        __int64 a6,
        PESILO Silo,
        _QWORD *a8)
{
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rdi
  PSLIST_ENTRY v14; // rbx
  int *v15; // r14
  int Information; // edi
  struct _KTHREAD *CurrentThread; // r14
  __int64 Process; // r15
  _QWORD *v19; // rdi
  ULONG_PTR v20; // rax
  int v21; // r14d
  _SLIST_ENTRY *Next; // rcx
  _BYTE *v23; // rdi
  PVOID *p_Next; // rdi
  unsigned int v25; // r15d
  _SINGLE_LIST_ENTRY *v26; // rcx
  char *v27; // rdi
  __int64 v28; // rax
  void *v29; // rcx
  struct _KPRCB *v30; // r8
  _SLIST_ENTRY *v31; // rdx
  _GENERAL_LOOKASIDE *v32; // rcx
  int v33; // edi
  __int64 v34; // rdi
  unsigned __int64 v35; // r8
  _KPROCESS *v36; // rdx
  signed __int64 v37; // rax
  signed __int64 v38; // rtt
  void *v39; // rcx
  _SLIST_ENTRY *v40; // rcx
  _SLIST_ENTRY *v41; // r8
  struct _KPRCB *v42; // rdx
  _GENERAL_LOOKASIDE *v43; // rcx
  struct _KPRCB *v44; // rdx
  _GENERAL_LOOKASIDE *v45; // rcx
  char *v47; // r15
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Size; // rdx
  void *(__fastcall *AllocateEx)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *); // rax
  __int64 Tag; // r8
  __int64 Type; // rcx
  __int64 v53; // rax
  struct _KPRCB *v54; // rax
  _GENERAL_LOOKASIDE *v55; // r8
  _SINGLE_LIST_ENTRY *v56; // rdi
  __int64 v57; // rax
  PVOID Object; // [rsp+78h] [rbp-79h] BYREF
  __int64 v59; // [rsp+80h] [rbp-71h] BYREF
  char *v60; // [rsp+88h] [rbp-69h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-61h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+98h] [rbp-59h] BYREF
  _QWORD *v63; // [rsp+A8h] [rbp-49h] BYREF
  __int128 v64; // [rsp+B0h] [rbp-41h]
  __int64 v65; // [rsp+C0h] [rbp-31h]
  struct _KTHREAD *v66; // [rsp+C8h] [rbp-29h]
  __int128 v67; // [rsp+D0h] [rbp-21h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-11h]
  __int128 v69; // [rsp+F0h] [rbp-1h]
  __int64 v70; // [rsp+100h] [rbp+Fh]
  __int64 v71; // [rsp+138h] [rbp+47h] BYREF

  v70 = 0LL;
  Object = 0LL;
  LODWORD(v71) = 0;
  v59 = 0LL;
  *a8 = 0LL;
  v60 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v14 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v14 )
  {
    goto LABEL_4;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[8].L;
  ++L->TotalAllocates;
  v14 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v14
    || (Size = L->Size,
        AllocateEx = L->AllocateEx,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v14 = (PSLIST_ENTRY)((__int64 (__fastcall *)(__int64, __int64, __int64))AllocateEx)(Type, Size, Tag)) != 0LL) )
  {
LABEL_4:
    LODWORD(v14->Next) = CurrentPrcb->Number;
  }
  if ( !v14 )
  {
    return 3221225626LL;
  }
  v15 = (int *)&v14[10];
  Information = ObpCaptureObjectCreateInformation(a3, a3, a1, ListEntry, (__int64)&v14[10], 1);
  if ( Information < 0 )
  {
    v54 = KeGetCurrentPrcb();
    v55 = v54->PPLookasideList[8].P;
    ++v55->TotalFrees;
    if ( LOWORD(v55->ListHead.Alignment) < v55->Depth
      || (++v55->FreeMisses,
          v55 = v54->PPLookasideList[8].L,
          ++v55->TotalFrees,
          LOWORD(v55->ListHead.Alignment) < v55->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v55->ListHead, v14);
    }
    else
    {
      ++v55->FreeMisses;
      ((void (__fastcall *)(PSLIST_ENTRY))v55->FreeEx)(v14);
    }
    return (unsigned int)Information;
  }
  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
    v64 = 0LL;
    Process = (__int64)CurrentThread->ApcState.Process;
    v65 = *(_QWORD *)(Process + 1088);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v66 = KeGetCurrentThread();
      BugCheckParameter2 = (ULONG_PTR)&CurrentThread[1].WaitBlockList;
      --v66->KernelApcDisable;
      ExAcquirePushLockSharedEx((PULONG_PTR)&CurrentThread[1].WaitBlockList, 0);
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v19 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v19, 'uSeS');
        LODWORD(v64) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v19 = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      KeLeaveCriticalRegionThread((__int64)v66);
    }
    else
    {
      v19 = 0LL;
    }
    v63 = v19;
    v20 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
    *((_QWORD *)&v64 + 1) = v20;
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      if ( v20 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 1144) + 284LL));
        if ( *((_QWORD *)&v64 + 1) == SepTokenLeakToken )
        {
          __debugbreak();
        }
        v19 = v63;
      }
      if ( v19 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v19[143] + 284LL));
        if ( v63 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v21 = SepCreateAccessStateFromSubjectContext(&v63, v14, &v14[14].Next, a5, &a2->TypeInfo.GenericMapping.GenericRead);
    if ( v21 < 0 )
    {
      goto LABEL_35;
    }
    a4 = (__int64)v14;
    v15 = (int *)&v14[10];
  }
  Next = v14[12].Next;
  if ( Next )
  {
    *(_QWORD *)(a4 + 64) = Next;
  }
  v23 = *(_BYTE **)(a4 + 64);
  if ( !v23 )
  {
    goto LABEL_16;
  }
  if ( RtlValidSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a4 + 64)) )
  {
    if ( (v23[2] & 0x10) != 0 && (*(_DWORD *)(a4 + 20) & 0x1000000) == 0 )
    {
      *(_DWORD *)(a4 + 16) |= SeObjectCreateSaclAccessBits(v23);
    }
LABEL_16:
    p_Next = (PVOID *)&v14[28].Next;
    v25 = 0;
    v21 = ObpLookupObjectName(
            *((_QWORD *)&v14[10].Next + 1),
            (UNICODE_STRING *)ListEntry,
            *v15,
            (__int64)a2,
            a3,
            a6,
            *((_QWORD *)&v14[12].Next + 1),
            0LL,
            Silo,
            (struct _ACCESS_STATE *)a4,
            &v14[28].Next,
            (int *)&v71,
            (__int64 *)&Object);
    if ( v21 >= 0 )
    {
      if ( *p_Next )
      {
        v47 = (char *)Object - 48;
        v60 = (char *)Object - 48;
        ObfReferenceObject(Object);
        _InterlockedIncrement((volatile signed __int32 *)&v47[-ObpInfoMaskToOffset[v47[26] & 3] + 24]);
        v25 = 0;
      }
      if ( *p_Next )
      {
        ExReleasePushLockEx((_QWORD *)*p_Next + 37, 0LL);
        if ( BYTE6(v14[29].Next) )
        {
          ObDereferenceObjectDeferDeleteWithTag(*p_Next, 'ULbO');
          BYTE6(v14[29].Next) = 0;
        }
        *p_Next = 0LL;
        BYTE5(v14[29].Next) = 0;
        KeLeaveCriticalRegion();
      }
      v26 = (_SINGLE_LIST_ENTRY *)Object;
      v27 = (char *)Object - 48;
      if ( (*((char *)Object - 21) & 1) != 0 )
      {
        v28 = *((_QWORD *)v27 + 4);
        if ( v28 )
        {
          v29 = *(void **)(v28 + 32);
          if ( v29 )
          {
            SeReleaseSecurityDescriptor(v29, *(_BYTE *)(v28 + 16), 1);
            *(_QWORD *)(*((_QWORD *)v27 + 4) + 32LL) = 0LL;
          }
          v30 = KeGetCurrentPrcb();
          v31 = (_SLIST_ENTRY *)*((_QWORD *)v27 + 4);
          v32 = v30->PPLookasideList[4].P;
          ++v32->TotalFrees;
          if ( LOWORD(v32->ListHead.Alignment) < v32->Depth
            || (++v32->FreeMisses,
                v32 = v30->PPLookasideList[4].L,
                ++v32->TotalFrees,
                LOWORD(v32->ListHead.Alignment) < v32->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v32->ListHead, v31);
          }
          else
          {
            ++v32->FreeMisses;
            ((void (__fastcall *)(_SLIST_ENTRY *))v32->FreeEx)(v31);
          }
          *((_QWORD *)v27 + 4) = 0LL;
          v26 = (_SINGLE_LIST_ENTRY *)Object;
        }
      }
      else
      {
        v25 = 1;
      }
      if ( (*(_DWORD *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)v27[24] ^ (unsigned __int64)BYTE1(v27)]
                      + 72) & (__int64)v14[10].Next) != 0 )
      {
        PsDereferenceSiloContext(v26);
        v21 = -1073741811;
      }
      else
      {
        if ( SepLearningModeTokenCount )
        {
          *((_QWORD *)&v68 + 1) = ListEntry;
          *(_QWORD *)&v68 = &a2->Name;
          *(_QWORD *)&v69 = *((_QWORD *)&v14[10].Next + 1);
          SeSetLearningModeObjectInformation((__int64)&v67);
          v26 = (_SINGLE_LIST_ENTRY *)Object;
        }
        if ( ObpTraceFlags )
        {
          v56 = v26 - 6;
          ObpPushStackInfo(v26 - 6, 0, 1, 1953261124);
          ObpPushStackInfo(v56, 1, 1, 1850237519);
          v26 = (_SINGLE_LIST_ENTRY *)Object;
        }
        v33 = ObpCreateHandle(v25, (char *)v26, 0, a4, 0, (unsigned int)v14[10].Next, a3, 0LL, v71, 0LL, &v59);
        if ( v33 < 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'nHbO');
          v21 = v33;
        }
        else
        {
          *a8 = v59;
        }
      }
      v34 = (__int64)v60;
      if ( v60 )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)&v60[-ObpInfoMaskToOffset[v60[26] & 3] + 24],
               0xFFFFFFFF) == 1 )
        {
          ObpDeleteNameCheck(v34);
        }
        ObfDereferenceObject((PVOID)(v34 + 48));
      }
    }
    goto LABEL_35;
  }
  v21 = -1073741703;
LABEL_35:
  if ( (PSLIST_ENTRY)a4 == v14 )
  {
    SepDeleteAccessState(a4);
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      v57 = *(_QWORD *)(a4 + 48);
      if ( v57 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v57 + 1144) + 284LL));
        if ( *(_QWORD *)(a4 + 48) == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      v53 = *(_QWORD *)(a4 + 32);
      if ( v53 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v53 + 1144) + 284LL));
        if ( *(_QWORD *)(a4 + 32) == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v35 = *(_QWORD *)(a4 + 48);
    v36 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v36[1].Affinity.StaticBitmap[5]);
    v37 = v36[1].Affinity.StaticBitmap[5];
    if ( (v35 ^ v37) >= 0xF )
    {
LABEL_80:
      ObfDereferenceObjectWithTag((PVOID)v35, 'uSeS');
    }
    else
    {
      while ( 1 )
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange64((volatile signed __int64 *)&v36[1].Affinity.StaticBitmap[5], v37 + 1, v37);
        if ( v38 == v37 )
        {
          break;
        }
        if ( (v35 ^ v37) >= 0xF )
        {
          goto LABEL_80;
        }
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v35 - 48), 0, 1, 1968399699);
      }
    }
    v39 = *(void **)(a4 + 32);
    *(_QWORD *)(a4 + 48) = 0LL;
    if ( v39 )
    {
      ObfDereferenceObjectWithTag(v39, 'uSeS');
    }
    *(_QWORD *)(a4 + 32) = 0LL;
  }
  v40 = v14[12].Next;
  if ( v40 )
  {
    SeReleaseSecurityDescriptor(v40, (char)v14[11].Next, 1);
    v14[12].Next = 0LL;
  }
  v41 = ListEntry[1];
  if ( ListEntry[1] )
  {
    if ( WORD1(ListEntry[0]) == 248 )
    {
      v42 = KeGetCurrentPrcb();
      v43 = v42->PPLookasideList[5].P;
      ++v43->TotalFrees;
      if ( LOWORD(v43->ListHead.Alignment) < v43->Depth
        || (++v43->FreeMisses,
            v43 = v42->PPLookasideList[5].L,
            ++v43->TotalFrees,
            LOWORD(v43->ListHead.Alignment) < v43->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v43->ListHead, v41);
      }
      else
      {
        ++v43->FreeMisses;
        ((void (__fastcall *)(_SLIST_ENTRY *))v43->FreeEx)(v41);
      }
    }
    else
    {
      ExFreePoolWithTag(ListEntry[1], 0);
    }
  }
  SeClearLearningModeObjectInformation();
  v44 = KeGetCurrentPrcb();
  v45 = v44->PPLookasideList[8].P;
  ++v45->TotalFrees;
  if ( LOWORD(v45->ListHead.Alignment) < v45->Depth
    || (++v45->FreeMisses,
        v45 = v44->PPLookasideList[8].L,
        ++v45->TotalFrees,
        LOWORD(v45->ListHead.Alignment) < v45->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v45->ListHead, v14);
  }
  else
  {
    ++v45->FreeMisses;
    ((void (__fastcall *)(PSLIST_ENTRY))v45->FreeEx)(v14);
  }
  return (unsigned int)v21;
}
