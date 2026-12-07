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
        __int64 a2,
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
  int Information; // edi
  struct _KTHREAD *CurrentThread; // r14
  __int64 Process; // r15
  _QWORD *v18; // rdi
  ULONG_PTR v19; // rax
  int v20; // r14d
  _SLIST_ENTRY *Next; // rcx
  _BYTE *v22; // rdi
  PVOID *p_Next; // rdi
  unsigned int v24; // r15d
  PVOID v25; // rcx
  char *v26; // rdi
  __int64 v27; // rax
  void *v28; // rcx
  struct _KPRCB *v29; // r8
  _SLIST_ENTRY *v30; // rdx
  _GENERAL_LOOKASIDE *v31; // rcx
  int v32; // edi
  __int64 v33; // rdi
  unsigned __int64 v34; // r8
  _KPROCESS *v35; // rdx
  signed __int64 v36; // rax
  signed __int64 v37; // rtt
  void *v38; // rcx
  _SLIST_ENTRY *v39; // rcx
  _SLIST_ENTRY *v40; // r8
  struct _KPRCB *v41; // rdx
  _GENERAL_LOOKASIDE *v42; // rcx
  struct _KPRCB *v43; // rdx
  _GENERAL_LOOKASIDE *v44; // rcx
  char *v46; // r15
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Size; // rdx
  void *(__fastcall *AllocateEx)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *); // rax
  __int64 Tag; // r8
  __int64 Type; // rcx
  __int64 v52; // rax
  struct _KPRCB *v53; // rax
  _GENERAL_LOOKASIDE *v54; // r8
  int v55; // edi
  __int64 v56; // rax
  int v57; // [rsp+38h] [rbp-B9h]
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
  Information = ObpCaptureObjectCreateInformation(a3, a3, a1, ListEntry, (__int64)&v14[10], 1);
  if ( Information < 0 )
  {
    v53 = KeGetCurrentPrcb();
    v54 = v53->PPLookasideList[8].P;
    ++v54->TotalFrees;
    if ( LOWORD(v54->ListHead.Alignment) < v54->Depth
      || (++v54->FreeMisses,
          v54 = v53->PPLookasideList[8].L,
          ++v54->TotalFrees,
          LOWORD(v54->ListHead.Alignment) < v54->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v54->ListHead, v14);
    }
    else
    {
      ++v54->FreeMisses;
      ((void (__fastcall *)(PSLIST_ENTRY))v54->FreeEx)(v14);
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
        v18 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v18, 'uSeS');
        LODWORD(v64) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v18 = 0LL;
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
      v18 = 0LL;
    }
    v63 = v18;
    v19 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
    *((_QWORD *)&v64 + 1) = v19;
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      if ( v19 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 1144) + 284LL));
        if ( *((_QWORD *)&v64 + 1) == SepTokenLeakToken )
        {
          __debugbreak();
        }
        v18 = v63;
      }
      if ( v18 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18[143] + 284LL));
        if ( v63 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v20 = SepCreateAccessStateFromSubjectContext(&v63, v14, &v14[14].Next, a5, (_DWORD *)(a2 + 76));
    if ( v20 < 0 )
    {
      goto LABEL_35;
    }
    a4 = (__int64)v14;
  }
  Next = v14[12].Next;
  if ( Next )
  {
    *(_QWORD *)(a4 + 64) = Next;
  }
  v22 = *(_BYTE **)(a4 + 64);
  if ( !v22 )
  {
    goto LABEL_16;
  }
  if ( RtlValidSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a4 + 64)) )
  {
    if ( (v22[2] & 0x10) != 0 && (*(_DWORD *)(a4 + 20) & 0x1000000) == 0 )
    {
      *(_DWORD *)(a4 + 16) |= SeObjectCreateSaclAccessBits(v22);
    }
LABEL_16:
    p_Next = (PVOID *)&v14[28].Next;
    v24 = 0;
    v20 = ObpLookupObjectName(
            *((_QWORD *)&v14[10].Next + 1),
            a3,
            a6,
            *((_QWORD *)&v14[12].Next + 1),
            0LL,
            Silo,
            a4,
            (__int64)&v14[28],
            (__int64)&v71,
            (__int64)&Object);
    if ( v20 >= 0 )
    {
      if ( *p_Next )
      {
        v46 = (char *)Object - 48;
        v60 = (char *)Object - 48;
        ObfReferenceObject(Object);
        _InterlockedIncrement((volatile signed __int32 *)&v46[-ObpInfoMaskToOffset[v46[26] & 3] + 24]);
        v24 = 0;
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
      v25 = Object;
      v26 = (char *)Object - 48;
      if ( (*((char *)Object - 21) & 1) != 0 )
      {
        v27 = *((_QWORD *)v26 + 4);
        if ( v27 )
        {
          v28 = *(void **)(v27 + 32);
          if ( v28 )
          {
            SeReleaseSecurityDescriptor(v28, *(_BYTE *)(v27 + 16), 1);
            *(_QWORD *)(*((_QWORD *)v26 + 4) + 32LL) = 0LL;
          }
          v29 = KeGetCurrentPrcb();
          v30 = (_SLIST_ENTRY *)*((_QWORD *)v26 + 4);
          v31 = v29->PPLookasideList[4].P;
          ++v31->TotalFrees;
          if ( LOWORD(v31->ListHead.Alignment) < v31->Depth
            || (++v31->FreeMisses,
                v31 = v29->PPLookasideList[4].L,
                ++v31->TotalFrees,
                LOWORD(v31->ListHead.Alignment) < v31->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v31->ListHead, v30);
          }
          else
          {
            ++v31->FreeMisses;
            ((void (__fastcall *)(_SLIST_ENTRY *))v31->FreeEx)(v30);
          }
          *((_QWORD *)v26 + 4) = 0LL;
          v25 = Object;
        }
      }
      else
      {
        v24 = 1;
      }
      if ( (*(_DWORD *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)v26[24] ^ (unsigned __int64)BYTE1(v26)]
                      + 72) & (__int64)v14[10].Next) != 0 )
      {
        PsDereferenceSiloContext(v25);
        v20 = -1073741811;
      }
      else
      {
        if ( SepLearningModeTokenCount )
        {
          *((_QWORD *)&v68 + 1) = ListEntry;
          *(_QWORD *)&v68 = a2 + 16;
          *(_QWORD *)&v69 = *((_QWORD *)&v14[10].Next + 1);
          SeSetLearningModeObjectInformation((__int64)&v67);
          v25 = Object;
        }
        if ( ObpTraceFlags )
        {
          v55 = (_DWORD)v25 - 48;
          ObpPushStackInfo((_DWORD)v25 - 48);
          ObpPushStackInfo(v55);
          v25 = Object;
        }
        LOBYTE(v57) = a3;
        v32 = ObpCreateHandle(v24, v25, 0LL, a4, 0, v14[10].Next, v57, 0LL, v71, 0LL, &v59);
        if ( v32 < 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'nHbO');
          v20 = v32;
        }
        else
        {
          *a8 = v59;
        }
      }
      v33 = (__int64)v60;
      if ( v60 )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)&v60[-ObpInfoMaskToOffset[v60[26] & 3] + 24],
               0xFFFFFFFF) == 1 )
        {
          ObpDeleteNameCheck(v33);
        }
        ObfDereferenceObject((PVOID)(v33 + 48));
      }
    }
    goto LABEL_35;
  }
  v20 = -1073741703;
LABEL_35:
  if ( (PSLIST_ENTRY)a4 == v14 )
  {
    SepDeleteAccessState(a4);
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      v56 = *(_QWORD *)(a4 + 48);
      if ( v56 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v56 + 1144) + 284LL));
        if ( *(_QWORD *)(a4 + 48) == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      v52 = *(_QWORD *)(a4 + 32);
      if ( v52 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v52 + 1144) + 284LL));
        if ( *(_QWORD *)(a4 + 32) == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v34 = *(_QWORD *)(a4 + 48);
    v35 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v35[1].Affinity.StaticBitmap[5]);
    v36 = v35[1].Affinity.StaticBitmap[5];
    if ( (v34 ^ v36) >= 0xF )
    {
LABEL_80:
      ObfDereferenceObjectWithTag((PVOID)v34, 'uSeS');
    }
    else
    {
      while ( 1 )
      {
        v37 = v36;
        v36 = _InterlockedCompareExchange64((volatile signed __int64 *)&v35[1].Affinity.StaticBitmap[5], v36 + 1, v36);
        if ( v37 == v36 )
        {
          break;
        }
        if ( (v34 ^ v36) >= 0xF )
        {
          goto LABEL_80;
        }
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v34 - 48);
      }
    }
    v38 = *(void **)(a4 + 32);
    *(_QWORD *)(a4 + 48) = 0LL;
    if ( v38 )
    {
      ObfDereferenceObjectWithTag(v38, 'uSeS');
    }
    *(_QWORD *)(a4 + 32) = 0LL;
  }
  v39 = v14[12].Next;
  if ( v39 )
  {
    SeReleaseSecurityDescriptor(v39, (char)v14[11].Next, 1);
    v14[12].Next = 0LL;
  }
  v40 = ListEntry[1];
  if ( ListEntry[1] )
  {
    if ( WORD1(ListEntry[0]) == 248 )
    {
      v41 = KeGetCurrentPrcb();
      v42 = v41->PPLookasideList[5].P;
      ++v42->TotalFrees;
      if ( LOWORD(v42->ListHead.Alignment) < v42->Depth
        || (++v42->FreeMisses,
            v42 = v41->PPLookasideList[5].L,
            ++v42->TotalFrees,
            LOWORD(v42->ListHead.Alignment) < v42->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v42->ListHead, v40);
      }
      else
      {
        ++v42->FreeMisses;
        ((void (__fastcall *)(_SLIST_ENTRY *))v42->FreeEx)(v40);
      }
    }
    else
    {
      ExFreePoolWithTag(ListEntry[1], 0);
    }
  }
  SeClearLearningModeObjectInformation();
  v43 = KeGetCurrentPrcb();
  v44 = v43->PPLookasideList[8].P;
  ++v44->TotalFrees;
  if ( LOWORD(v44->ListHead.Alignment) < v44->Depth
    || (++v44->FreeMisses,
        v44 = v43->PPLookasideList[8].L,
        ++v44->TotalFrees,
        LOWORD(v44->ListHead.Alignment) < v44->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v44->ListHead, v14);
  }
  else
  {
    ++v44->FreeMisses;
    ((void (__fastcall *)(PSLIST_ENTRY))v44->FreeEx)(v14);
  }
  return (unsigned int)v20;
}
