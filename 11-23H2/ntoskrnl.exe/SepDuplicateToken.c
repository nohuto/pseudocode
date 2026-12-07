/*
 * XREFs of SepDuplicateToken
 * Callers:
 *     NtCreateLowBoxToken
 *     NtDuplicateToken
 *     NtImpersonateAnonymousToken
 *     NtOpenThreadTokenEx
 *     NtQueryInformationToken
 *     SeCopyClientToken
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeGetLinkedToken
 *     SeGetLogonSessionToken
 *     SepGetAnonymousToken
 *     SepLinkLogonSessions
 *     SepSetLogonSessionToken
 *     SeSubProcessToken
 * Callees:
 *     _guard_dispatch_icall
 *     AuthzBasepDuplicateSecurityAttributes
 *     DbgPrint
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset
 *     MmGetSessionObjectById
 *     ObfDereferenceObject
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SepAddTokenLogonSession
 *     SepDuplicateTokenClaims
 *     SepDuplicateTokenUserAndGroups
 *     SepMakeTokenEffectiveOnly
 *     SepModifyTokenPolicyCounter
 *     SepReferenceLogonSession
 *     SepReferenceLuidToIndexEntry
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SeReleaseSecurityDescriptor
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall SepDuplicateToken(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        unsigned int a5,
        unsigned __int8 a6,
        char a7,
        __int64 *a8)
{
  PVOID *v9; // rbx
  _DWORD *Pool2; // rax
  _DWORD *v11; // r14
  _QWORD *v12; // rax
  _ERESOURCE *v13; // r12
  int v14; // esi
  int v15; // r13d
  struct _KPRCB *CurrentPrcb; // r15
  _GENERAL_LOOKASIDE *v17; // rbp
  PSLIST_ENTRY v18; // rbx
  int v19; // ebp
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rbx
  _GENERAL_LOOKASIDE *L; // rbp
  __int64 Size; // rdx
  void *(__fastcall *AllocateEx)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *); // rax
  __int64 Tag; // r8
  __int64 Type; // rcx
  __int128 v28; // xmm0
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v30; // eax
  unsigned int v31; // ebp
  __int64 v32; // xmm1_8
  bool v33; // zf
  __int64 v34; // rcx
  int v35; // r12d
  __int64 v36; // rcx
  _DWORD *v37; // rcx
  __int64 v38; // rsi
  int v39; // ecx
  _QWORD *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v43; // ecx
  unsigned int v44; // ebp
  char *v45; // rax
  char *v46; // rsi
  __int64 v47; // rax
  char *v48; // rsi
  unsigned int v49; // r9d
  unsigned __int8 *v50; // rdx
  int v51; // esi
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned __int8 *v55; // rsi
  PVOID v56; // rbp
  unsigned int v57; // r14d
  PVOID v58; // rax
  unsigned int v59; // ecx
  void *v60; // rcx
  _SID_AND_ATTRIBUTES *v61; // rcx
  void *v62; // rcx
  int v63; // ecx
  _QWORD *v64; // rax
  PVOID *v66; // rcx
  struct _KPRCB *v67; // rdx
  _GENERAL_LOOKASIDE *v68; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v70; // rdx
  _GENERAL_LOOKASIDE *v71; // rcx
  ULONG v72; // eax
  __int64 v73; // rdx
  _KPROCESS *Process; // rcx
  int v75; // edx
  PVOID *P; // [rsp+40h] [rbp-68h]
  POBJECT_TYPE *v77; // [rsp+48h] [rbp-60h]
  __int64 v78; // [rsp+50h] [rbp-58h] BYREF
  __int128 v79; // [rsp+58h] [rbp-50h] BYREF

  v9 = 0LL;
  P = 0LL;
  if ( a5 > 3 && a4 == 2 )
  {
    return 3221225637LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = 0;
  v12 = Pool2 + 2;
  v11[6] = 0;
  v12[1] = v12;
  *v12 = v12;
  *((_QWORD *)v11 + 5) = v11 + 8;
  *((_QWORD *)v11 + 4) = v11 + 8;
  if ( HIDWORD(NlsMbOemCodePageTag) )
  {
    P = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
    v9 = P;
    if ( !P )
    {
      v66 = (PVOID *)v11;
      goto LABEL_84;
    }
  }
  v13 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
  if ( !v13 )
  {
    ExFreePoolWithTag(v11, 0);
    if ( !HIDWORD(NlsMbOemCodePageTag) )
    {
      return 3221225626LL;
    }
    v66 = v9;
LABEL_84:
    ExFreePoolWithTag(v66, 0);
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(a1 + 132) + 1168;
  if ( *(_DWORD *)(a1 + 132) < 0xFFFFFB70 )
  {
    v15 = *(_DWORD *)(a1 + 136);
    CurrentPrcb = KeGetCurrentPrcb();
    v78 = 0LL;
    v77 = SeTokenObjectType;
    v79 = 0LL;
    v17 = CurrentPrcb->PPLookasideList[4].P;
    ++v17->TotalAllocates;
    v18 = RtlpInterlockedPopEntrySList(&v17->ListHead);
    if ( v18 )
    {
      goto LABEL_7;
    }
    ++v17->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[4].L;
    ++L->TotalAllocates;
    v18 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( v18
      || (Size = L->Size,
          AllocateEx = L->AllocateEx,
          Tag = L->Tag,
          Type = (unsigned int)L->Type,
          ++L->AllocateMisses,
          (v18 = (PSLIST_ENTRY)((__int64 (__fastcall *)(__int64, __int64, __int64))AllocateEx)(Type, Size, Tag)) != 0LL) )
    {
LABEL_7:
      LODWORD(v18->Next) = CurrentPrcb->Number;
    }
    if ( v18 )
    {
      v19 = ObpCaptureObjectCreateInformation(a6, a6, a2, &v79, (__int64)v18, 0);
      if ( v19 >= 0 )
      {
        v20 = (__int64)v77;
        if ( ((__int64)v18->Next & (_DWORD)v77[9]) != 0 )
        {
          v19 = -1073741811;
        }
        else
        {
          if ( ((__int64)v18->Next & 0x10) == 0 )
          {
            goto LABEL_12;
          }
          if ( SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, a6) )
          {
            v20 = (__int64)v77;
LABEL_12:
            if ( !v15 )
            {
              v15 = *(_DWORD *)(v20 + 104);
            }
            HIDWORD(v18[1].Next) = v15;
            *((_DWORD *)&v18[1].Next + 2) = v14;
            v19 = ObpAllocateObject(v18, a6, v20, &v79, v14, &v78, 0LL);
            if ( v19 >= 0 )
            {
              v21 = v78;
              if ( ObpTraceFlags )
              {
                ObpRegisterObject(v78);
                ObpPushStackInfo(v21);
              }
              v22 = v21 + 48;
              *(_QWORD *)(v22 + 16) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
              *(_DWORD *)(v22 + 192) = a4;
              *(_DWORD *)(v22 + 196) = a5;
              *(_BYTE *)(v22 + 204) = 0;
              *(_QWORD *)(v22 + 48) = v13;
              ExInitializeResourceLite(v13);
              *(_QWORD *)(v22 + 24) = *(_QWORD *)(a1 + 24);
              v28 = *(_OWORD *)a1;
              *(_DWORD *)(v22 + 140) = 0;
              *(_OWORD *)v22 = v28;
              *(_QWORD *)(v22 + 32) = *(_QWORD *)(a1 + 32);
              *(_QWORD *)(v22 + 40) = *(_QWORD *)(a1 + 40);
              *(_QWORD *)(v22 + 224) = *(_QWORD *)(a1 + 224);
              *(_QWORD *)(v22 + 1120) = 0LL;
              *(_QWORD *)(v22 + 1128) = 0LL;
              *(_QWORD *)(v22 + 1096) = 0LL;
              *(_QWORD *)(v22 + 1144) = P;
              *(_DWORD *)(v22 + 120) = 0;
              *(_QWORD *)(v22 + 1160) = 0LL;
              if ( HIDWORD(NlsMbOemCodePageTag) )
              {
                v72 = RtlWalkFrameChain(P + 5, 0x1Eu, 0);
                if ( KeGetCurrentIrql() < 2u )
                {
                  RtlWalkFrameChain((PVOID *)(*(_QWORD *)(v22 + 1144) + 8 * (v72 + 5LL)), 30 - v72, 1u);
                }
              }
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
              *(_QWORD *)(v22 + 56) = *(_QWORD *)(a1 + 56);
              *(_DWORD *)(v22 + 136) = *(_DWORD *)(a1 + 136);
              *(_DWORD *)(v22 + 144) = *(_DWORD *)(a1 + 144);
              *(_DWORD *)(v22 + 128) = *(_DWORD *)(a1 + 128);
              *(_DWORD *)(v22 + 132) = *(_DWORD *)(a1 + 132);
              v30 = *(_DWORD *)(a1 + 200) & 0xFFFFFBDF;
              *(_DWORD *)(v22 + 200) = v30;
              if ( (v30 & 0x1000000) != 0 )
              {
                _InterlockedIncrement(&SepLearningModeTokenCount);
              }
              v31 = *(_DWORD *)(a1 + 120);
              if ( *(_DWORD *)(v22 + 120) != v31 )
              {
                *(_DWORD *)(v22 + 120) = v31;
                if ( !SeTokenDoesNotTrackSessionObject )
                {
                  v62 = *(void **)(v22 + 1160);
                  if ( v62 )
                  {
                    ObfDereferenceObject(v62);
                  }
                  *(_QWORD *)(v22 + 1160) = MmGetSessionObjectById(v31);
                }
              }
              *(_DWORD *)(v22 + 120) = *(_DWORD *)(a1 + 120);
              *(_OWORD *)(v22 + 88) = *(_OWORD *)(a1 + 88);
              *(_OWORD *)(v22 + 104) = *(_OWORD *)(a1 + 104);
              *(_DWORD *)(v22 + 208) = *(_DWORD *)(a1 + 208);
              *(_DWORD *)(v22 + 212) = *(_DWORD *)(a1 + 212);
              *(_OWORD *)(v22 + 64) = *(_OWORD *)(a1 + 64);
              v32 = *(_QWORD *)(a1 + 80);
              *(_QWORD *)(v22 + 776) = v11;
              *(_QWORD *)(v22 + 1080) = 0LL;
              *(_QWORD *)(v22 + 1088) = 0LL;
              *(_QWORD *)(v22 + 1152) = 0LL;
              *(_QWORD *)(v22 + 792) = 0LL;
              *(_QWORD *)(v22 + 784) = 0LL;
              *(_DWORD *)(v22 + 800) = 0;
              *(_QWORD *)(v22 + 80) = v32;
              memset((void *)(v22 + 808), 0, 0x110uLL);
              v33 = *(_BYTE *)(v22 + 119) == 2;
              *(_QWORD *)(v22 + 176) = 0LL;
              *(_QWORD *)(v22 + 1104) = 0LL;
              *(_QWORD *)(v22 + 1112) = 0LL;
              *(_QWORD *)(v22 + 1136) = 0LL;
              if ( v33 )
              {
                SepModifyTokenPolicyCounter(v22 + 88, 1);
              }
              if ( (*(_DWORD *)(a1 + 200) & 0x20) != 0 )
              {
                v35 = SepReferenceLogonSession((_DWORD *)(a1 + 24), (__int64 *)(v22 + 216));
                if ( v35 < 0 )
                {
                  *(_DWORD *)(v22 + 200) |= 0x20u;
                  *(_QWORD *)(v22 + 216) = 0LL;
                  goto LABEL_113;
                }
              }
              else
              {
                v34 = *(_QWORD *)(a1 + 216);
                *(_QWORD *)(v22 + 216) = v34;
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v34 + 24)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                v35 = 0;
              }
              v36 = *(_QWORD *)(a1 + 1136);
              if ( v36 )
              {
                SepReferenceLuidToIndexEntry(v36);
              }
              *(_QWORD *)(v22 + 1136) = *(_QWORD *)(a1 + 1136);
              v37 = *(_DWORD **)(a1 + 776);
              if ( *v37 )
              {
                v35 = AuthzBasepDuplicateSecurityAttributes((__int64)v37, *(_QWORD *)(v22 + 776), a7);
                if ( v35 < 0 )
                {
                  goto LABEL_113;
                }
              }
              memmove((void *)(v22 + 1168), (const void *)(a1 + 1168), *(unsigned int *)(a1 + 132));
              v38 = v22 - a1;
              if ( SepTokenSidSharingEnabled )
              {
                *(_QWORD *)(v22 + 152) = v38 + *(_QWORD *)(a1 + 152);
                v35 = SepDuplicateTokenUserAndGroups(a1, v22);
                if ( v35 < 0 )
                {
                  *(_QWORD *)(v22 + 152) = 0LL;
                  goto LABEL_113;
                }
              }
              else
              {
                v39 = *(_DWORD *)(a1 + 124);
                *(_DWORD *)(v22 + 124) = v39;
                v40 = (_QWORD *)(v38 + *(_QWORD *)(a1 + 152));
                for ( *(_QWORD *)(v22 + 152) = v40; v39; --v39 )
                {
                  *v40 += v38;
                  v40 += 2;
                }
              }
              v41 = *(_QWORD *)(a1 + 160);
              *(_QWORD *)(v22 + 160) = v41;
              if ( v41 )
              {
                v63 = *(_DWORD *)(v22 + 128);
                v64 = (_QWORD *)(v38 + v41);
                for ( *(_QWORD *)(v22 + 160) = v64; v63; --v63 )
                {
                  *v64 += v38;
                  v64 += 2;
                }
              }
              v42 = *(_QWORD *)(a1 + 184);
              v43 = 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL) + 8;
              if ( v42 )
              {
                v43 += *(unsigned __int16 *)(v42 + 2);
              }
              v44 = v43;
              v45 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v43, 'dTeS');
              *(_QWORD *)(v22 + 176) = v45;
              v46 = v45;
              if ( !v45 )
              {
                goto LABEL_121;
              }
              memmove(v45, *(const void **)(a1 + 176), v44);
              v47 = *(_QWORD *)(a1 + 184);
              v48 = &v46[-*(_QWORD *)(a1 + 176)];
              *(_QWORD *)(v22 + 184) = v47;
              if ( v47 )
              {
                *(_QWORD *)(v22 + 184) = &v48[v47];
              }
              *(_QWORD *)(v22 + 168) = &v48[*(_QWORD *)(a1 + 168)];
              v49 = *(_DWORD *)(a1 + 800);
              if ( v49 )
              {
                v35 = SepSetTokenCapabilities(v22, *(void **)(a1 + 784), *(char **)(a1 + 792), v49);
              }
              if ( v35 >= 0 )
              {
                v50 = *(unsigned __int8 **)(a1 + 784);
                if ( v50 )
                {
                  v51 = SepSetTokenPackage(v22, v50);
                  if ( v51 < 0 )
                  {
                    goto LABEL_120;
                  }
                }
                v52 = *(_QWORD *)(a1 + 1080);
                if ( v52 )
                {
                  if ( _InterlockedIncrement64((volatile signed __int64 *)(v52 + 24)) <= 1 )
                  {
                    __fastfail(0xEu);
                  }
                  *(_QWORD *)(v22 + 1080) = *(_QWORD *)(a1 + 1080);
                }
                v53 = *(_QWORD *)(a1 + 1088);
                if ( v53 )
                {
                  if ( _InterlockedIncrement64((volatile signed __int64 *)(v53 + 24)) <= 1 )
                  {
                    __fastfail(0xEu);
                  }
                  *(_QWORD *)(v22 + 1088) = *(_QWORD *)(a1 + 1088);
                }
                v54 = *(_QWORD *)(a1 + 1152);
                if ( v54 )
                {
                  if ( _InterlockedIncrement64((volatile signed __int64 *)(v54 + 24)) <= 1 )
                  {
                    __fastfail(0xEu);
                  }
                  *(_QWORD *)(v22 + 1152) = *(_QWORD *)(a1 + 1152);
                }
                if ( *(_QWORD *)(a1 + 1096) )
                {
                  v51 = SepDuplicateTokenClaims(a1, v22);
                  if ( v51 < 0 )
                  {
LABEL_120:
                    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
                    KeLeaveCriticalRegion();
                    ObfDereferenceObject((PVOID)v22);
                    return (unsigned int)v51;
                  }
                }
                v55 = *(unsigned __int8 **)(a1 + 1104);
                v56 = 0LL;
                if ( !v55 )
                {
                  goto LABEL_57;
                }
                v57 = 4 * v55[1] + 8;
                v58 = ExAllocatePool2(POOL_FLAG_PAGED, v57, 'iSeS');
                v56 = v58;
                if ( v58 )
                {
                  v59 = 4 * v55[1] + 8;
                  if ( v59 <= v57 )
                  {
                    memmove(v58, v55, v59);
                  }
LABEL_57:
                  v60 = *(void **)(v22 + 1104);
                  if ( v60 )
                  {
                    ExFreePoolWithTag(v60, 0);
                    *(_QWORD *)(v22 + 1104) = 0LL;
                  }
                  *(_QWORD *)(v22 + 1104) = v56;
                  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
                  KeLeaveCriticalRegion();
                  if ( HIDWORD(NlsMbOemCodePageTag) )
                  {
                    **(_QWORD **)(v22 + 1144) = KeGetCurrentThread()[1].CycleTime;
                    *(_QWORD *)(*(_QWORD *)(v22 + 1144) + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
                    *(_DWORD *)(*(_QWORD *)(v22 + 1144) + 32LL) = 13;
                    *(_DWORD *)(*(_QWORD *)(v22 + 1144) + 280LL) = 0;
                    *(_DWORD *)(*(_QWORD *)(v22 + 1144) + 284LL) = 0;
                    v73 = *(_QWORD *)(v22 + 1144);
                    Process = KeGetCurrentThread()->ApcState.Process;
                    *(_QWORD *)(v73 + 16) = *(_QWORD *)&Process[1].ActiveProcessors.Count;
                    *(_DWORD *)(v73 + 24) = Process[1].ActiveProcessors.Bitmap[0];
                    *(_WORD *)(v73 + 28) = WORD2(Process[1].ActiveProcessors.StaticBitmap[0]);
                    *(_BYTE *)(v73 + 30) = BYTE6(Process[1].ActiveProcessors.StaticBitmap[0]);
                    SepAddTokenLogonSession(v22);
                  }
                  if ( a3 )
                  {
                    SepMakeTokenEffectiveOnly(v22);
                  }
                  RtlSidHashInitialize(
                    *(PSID_AND_ATTRIBUTES *)(v22 + 152),
                    *(_DWORD *)(v22 + 124),
                    (PSID_AND_ATTRIBUTES_HASH)(v22 + 232));
                  RtlSidHashInitialize(
                    *(PSID_AND_ATTRIBUTES *)(v22 + 160),
                    *(_DWORD *)(v22 + 128),
                    (PSID_AND_ATTRIBUTES_HASH)(v22 + 504));
                  v61 = *(_SID_AND_ATTRIBUTES **)(v22 + 792);
                  if ( v61 )
                  {
                    RtlSidHashInitialize(v61, *(_DWORD *)(v22 + 800), (PSID_AND_ATTRIBUTES_HASH)(v22 + 808));
                  }
                  if ( HIDWORD(NlsMbOemCodePageTag)
                    && SepTokenLeakMethodWatch == 13
                    && KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
                  {
                    *(_DWORD *)(*(_QWORD *)(v22 + 1144) + 280LL) = _InterlockedIncrement(&SepTokenLeakMethodCount);
                    v75 = *(_DWORD *)(*(_QWORD *)(v22 + 1144) + 280LL);
                    if ( v75 >= SepTokenLeakBreakCount )
                    {
                      DbgPrint("\nToken number 0x%x = 0x%p\n", v75, (const void *)v22);
                      __debugbreak();
                    }
                  }
                  *a8 = v22;
                  return 0LL;
                }
LABEL_121:
                ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
                KeLeaveCriticalRegion();
                ObfDereferenceObject((PVOID)v22);
                return 3221225626LL;
              }
LABEL_113:
              ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
              KeLeaveCriticalRegion();
              ObfDereferenceObject((PVOID)v22);
              return (unsigned int)v35;
            }
            goto LABEL_97;
          }
          v19 = -1073741727;
        }
LABEL_97:
        if ( *((_QWORD *)&v79 + 1) )
        {
          ObpFreeObjectNameBuffer((__int64)&v79);
        }
        Next = v18[2].Next;
        if ( Next )
        {
          SeReleaseSecurityDescriptor(Next, (char)v18[1].Next, 1);
          v18[2].Next = 0LL;
        }
        v70 = KeGetCurrentPrcb();
        v71 = v70->PPLookasideList[4].P;
        ++v71->TotalFrees;
        if ( LOWORD(v71->ListHead.Alignment) < v71->Depth
          || (++v71->FreeMisses,
              v71 = v70->PPLookasideList[4].L,
              ++v71->TotalFrees,
              LOWORD(v71->ListHead.Alignment) < v71->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v71->ListHead, v18);
        }
        else
        {
          ++v71->FreeMisses;
          ((void (__fastcall *)(PSLIST_ENTRY))v71->FreeEx)(v18);
        }
        goto LABEL_89;
      }
      v67 = KeGetCurrentPrcb();
      v68 = v67->PPLookasideList[4].P;
      ++v68->TotalFrees;
      if ( LOWORD(v68->ListHead.Alignment) < v68->Depth
        || (++v68->FreeMisses,
            v68 = v67->PPLookasideList[4].L,
            ++v68->TotalFrees,
            LOWORD(v68->ListHead.Alignment) < v68->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v68->ListHead, v18);
      }
      else
      {
        ++v68->FreeMisses;
        ((void (__fastcall *)(PSLIST_ENTRY))v68->FreeEx)(v18);
      }
    }
    else
    {
      v19 = -1073741670;
    }
LABEL_89:
    ExFreePoolWithTag(v11, 0);
    ExFreePoolWithTag(v13, 0);
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      ExFreePoolWithTag(P, 0);
    }
    return (unsigned int)v19;
  }
  ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(v13, 0);
  if ( HIDWORD(NlsMbOemCodePageTag) )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return 3221225621LL;
}
