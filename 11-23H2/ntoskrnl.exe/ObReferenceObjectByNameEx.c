/*
 * XREFs of ObReferenceObjectByNameEx
 * Callers:
 *     AlpcpCreateClientPort
 *     CmObReferenceObjectByName
 *     CmpResolveHiveLoadConflict
 *     CmUnloadKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     ObInitServerSilo
 * Callees:
 *     _guard_dispatch_icall
 *     ObpAdjustAccessMask
 *     ObpCaptureObjectCreateInformation
 *     ObpCheckObjectReference
 *     ObpFreeObjectNameBuffer
 *     ObpLookupObjectName
 *     ObpUnlockDirectory
 *     PsDereferenceSiloContext
 *     PsGetCurrentSilo
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeClearLearningModeObjectInformation
 *     SeCreateAccessState
 *     SepDeleteAccessState
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSubjectContext
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObReferenceObjectByNameEx(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        PVOID *a7)
{
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rsi
  PSLIST_ENTRY v12; // rbx
  char v13; // r14
  _EJOB *Silo; // rax
  char *v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v19; // rdx
  _GENERAL_LOOKASIDE *v20; // rcx
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 Size; // rdx
  void *(__fastcall *AllocateEx)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *); // rax
  __int64 Tag; // r8
  __int64 Type; // rcx
  PVOID SiloContext; // [rsp+70h] [rbp-41h] BYREF
  __int128 v28; // [rsp+78h] [rbp-39h] BYREF
  __int128 v29; // [rsp+88h] [rbp-29h] BYREF
  __int128 v30; // [rsp+98h] [rbp-19h]
  __int128 v31; // [rsp+A8h] [rbp-9h]
  __int64 v32; // [rsp+B8h] [rbp+7h]
  NTSTATUS AccessState; // [rsp+100h] [rbp+4Fh] BYREF
  int v34; // [rsp+110h] [rbp+5Fh]

  v34 = a3;
  SiloContext = 0LL;
  v32 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( !a1 || !a4 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v12 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v12 )
  {
    goto LABEL_4;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[8].L;
  ++L->TotalAllocates;
  v12 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v12
    || (Size = L->Size,
        AllocateEx = L->AllocateEx,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v12 = (PSLIST_ENTRY)((__int64 (__fastcall *)(__int64, __int64, __int64))AllocateEx)(Type, Size, Tag)) != 0LL) )
  {
LABEL_4:
    LODWORD(v12->Next) = CurrentPrcb->Number;
  }
  if ( !v12 )
  {
    return 3221225626LL;
  }
  v13 = a5;
  AccessState = ObpCaptureObjectCreateInformation(a5, a5, a1, &v28, (__int64)&v12[10], 1);
  if ( AccessState >= 0 )
  {
    if ( !a2 )
    {
      AccessState = SeCreateAccessState(v12, &v12[14].Next, v34, (_DWORD *)(a4 + 76));
      if ( AccessState < 0 )
      {
LABEL_20:
        if ( a2 == (struct _SECURITY_SUBJECT_CONTEXT *)v12 )
        {
          SepDeleteAccessState((__int64)a2);
          SeReleaseSubjectContext(a2 + 1);
        }
        Next = v12[12].Next;
        if ( Next )
        {
          SeReleaseSecurityDescriptor(Next, (char)v12[11].Next, 1);
          v12[12].Next = 0LL;
        }
        if ( *((_QWORD *)&v28 + 1) )
        {
          ObpFreeObjectNameBuffer((__int64)&v28);
        }
        goto LABEL_26;
      }
      a2 = (struct _SECURITY_SUBJECT_CONTEXT *)v12;
    }
    AccessState = ObpAdjustAccessMask((__int64)a2);
    if ( AccessState >= 0 )
    {
      Silo = PsGetCurrentSilo();
      AccessState = ObpLookupObjectName(
                      *((_QWORD *)&v12[10].Next + 1),
                      v13,
                      a6,
                      0LL,
                      0LL,
                      Silo,
                      (__int64)a2,
                      (__int64)&v12[28],
                      0LL,
                      (__int64)&SiloContext);
      if ( AccessState >= 0 )
      {
        if ( v12[28].Next )
        {
          ObpUnlockDirectory((__int64)&v12[28]);
        }
        v15 = (char *)SiloContext;
        v16 = (unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)SiloContext - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)SiloContext - 48) >> 8);
        v17 = ObTypeIndexTable[v16];
        if ( (*(_DWORD *)(v17 + 72) & (__int64)v12[10].Next) != 0 )
        {
          PsDereferenceSiloContext(SiloContext);
          AccessState = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( SepLearningModeTokenCount )
          {
            *(_QWORD *)&v30 = v17 + 16;
            *((_QWORD *)&v30 + 1) = &v28;
            *(_QWORD *)&v31 = *((_QWORD *)&v12[10].Next + 1);
            SeSetLearningModeObjectInformation((__int64)&v29);
            v15 = (char *)SiloContext;
          }
          if ( ObpCheckObjectReference(v15, (__int64)a2, v16, v13, &AccessState) )
          {
            *a7 = SiloContext;
          }
          else
          {
            PsDereferenceSiloContext(SiloContext);
          }
          SeClearLearningModeObjectInformation();
        }
      }
    }
    goto LABEL_20;
  }
LABEL_26:
  v19 = KeGetCurrentPrcb();
  v20 = v19->PPLookasideList[8].P;
  ++v20->TotalFrees;
  if ( LOWORD(v20->ListHead.Alignment) < v20->Depth
    || (++v20->FreeMisses,
        v20 = v19->PPLookasideList[8].L,
        ++v20->TotalFrees,
        LOWORD(v20->ListHead.Alignment) < v20->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v20->ListHead, v12);
  }
  else
  {
    ++v20->FreeMisses;
    ((void (__fastcall *)(PSLIST_ENTRY))v20->FreeEx)(v12);
  }
  return (unsigned int)AccessState;
}
