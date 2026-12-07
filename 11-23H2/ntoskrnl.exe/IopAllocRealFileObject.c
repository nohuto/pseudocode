/*
 * XREFs of IopAllocRealFileObject
 * Callers:
 *     IopParseDevice
 * Callees:
 *     _guard_dispatch_icall
 *     IoGetSilo
 *     IopAllocateFoExtensionsOnCreate
 *     IopCheckInitiatorHint
 *     IopRetrieveTransactionParameters
 *     KeInitializeEvent
 *     memset
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     PsIsHostSilo
 *     PsIsSystemThread
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeReleaseSecurityDescriptor
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall IopAllocRealFileObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9)
{
  struct _KPRCB *CurrentPrcb; // rsi
  POBJECT_TYPE *v10; // rbp
  char v12; // r14
  _GENERAL_LOOKASIDE *P; // rdi
  PSLIST_ENTRY v15; // rbx
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Size; // rdx
  void *(__fastcall *AllocateEx)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *); // rax
  __int64 Tag; // r8
  __int64 Type; // rcx
  int TransactionParameters; // esi
  struct _KPRCB *v22; // rdx
  _GENERAL_LOOKASIDE *v23; // rcx
  int v24; // ecx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v26; // rdx
  _GENERAL_LOOKASIDE *v27; // rcx
  __int64 v28; // rbx
  _DWORD *v29; // rbx
  __int64 v30; // rcx
  struct _FILE_OBJECT *v31; // rcx
  _EJOB *Silo; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  __int16 v37; // [rsp+40h] [rbp-88h] BYREF
  __int64 v38; // [rsp+48h] [rbp-80h] BYREF
  __int128 v39; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v40[3]; // [rsp+60h] [rbp-68h] BYREF
  int v41; // [rsp+78h] [rbp-50h]
  int v42; // [rsp+7Ch] [rbp-4Ch]
  __int128 v43; // [rsp+80h] [rbp-48h]
  char v45; // [rsp+E8h] [rbp+20h]

  v45 = a4;
  CurrentPrcb = KeGetCurrentPrcb();
  v10 = IoFileObjectType;
  v37 = 0;
  v12 = a4;
  v40[0] = 48LL;
  P = CurrentPrcb->PPLookasideList[4].P;
  v42 = 0;
  v40[1] = 0LL;
  v41 = a4;
  ++P->TotalAllocates;
  v40[2] = 0LL;
  v43 = 0LL;
  LOBYTE(v37) = 1;
  v39 = 0LL;
  v38 = 0LL;
  v15 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v15 )
  {
    goto LABEL_4;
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
LABEL_4:
    LODWORD(v15->Next) = CurrentPrcb->Number;
  }
  if ( !v15 )
  {
    TransactionParameters = -1073741670;
LABEL_26:
    if ( !a8 )
    {
      *(_QWORD *)a1 = 0LL;
    }
    return (unsigned int)TransactionParameters;
  }
  TransactionParameters = ObpCaptureObjectCreateInformation(0, a5, (__int64)v40, &v39, (__int64)v15, 0);
  if ( TransactionParameters < 0 )
  {
    v22 = KeGetCurrentPrcb();
    v23 = v22->PPLookasideList[4].P;
    ++v23->TotalFrees;
    if ( LOWORD(v23->ListHead.Alignment) < v23->Depth
      || (++v23->FreeMisses,
          v23 = v22->PPLookasideList[4].L,
          ++v23->TotalFrees,
          LOWORD(v23->ListHead.Alignment) < v23->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v23->ListHead, v15);
    }
    else
    {
      ++v23->FreeMisses;
      ((void (__fastcall *)(PSLIST_ENTRY))v23->FreeEx)(v15);
    }
    goto LABEL_26;
  }
  if ( ((__int64)v15->Next & (_DWORD)v10[9]) != 0 )
  {
    TransactionParameters = -1073741811;
LABEL_18:
    if ( *((_QWORD *)&v39 + 1) )
    {
      ObpFreeObjectNameBuffer((__int64)&v39);
    }
    Next = v15[2].Next;
    if ( Next )
    {
      SeReleaseSecurityDescriptor(Next, (char)v15[1].Next, 1);
      v15[2].Next = 0LL;
    }
    v26 = KeGetCurrentPrcb();
    v27 = v26->PPLookasideList[4].P;
    ++v27->TotalFrees;
    if ( LOWORD(v27->ListHead.Alignment) < v27->Depth
      || (++v27->FreeMisses,
          v27 = v26->PPLookasideList[4].L,
          ++v27->TotalFrees,
          LOWORD(v27->ListHead.Alignment) < v27->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v27->ListHead, v15);
    }
    else
    {
      ++v27->FreeMisses;
      ((void (__fastcall *)(PSLIST_ENTRY))v27->FreeEx)(v15);
    }
    goto LABEL_26;
  }
  if ( ((__int64)v15->Next & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, 0) )
  {
    TransactionParameters = -1073741727;
    goto LABEL_18;
  }
  v24 = *((_DWORD *)v10 + 27);
  HIDWORD(v15[1].Next) = *((_DWORD *)v10 + 26);
  *((_DWORD *)&v15[1].Next + 2) = v24;
  TransactionParameters = ObpAllocateObject(v15, a5, (__int64)v10, &v39, 216, &v38, &v37);
  if ( TransactionParameters < 0 )
  {
    goto LABEL_18;
  }
  v28 = v38;
  if ( ObpTraceFlags )
  {
    ObpRegisterObject(v38);
    ObpPushStackInfo(v28);
  }
  v29 = (_DWORD *)(v28 + 48);
  memset(v29, 0, 0xD8uLL);
  if ( a8 )
  {
    *((_QWORD *)v29 + 3) = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    *((_QWORD *)v29 + 4) = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    *((_WORD *)v29 + 44) = *(_WORD *)(*(_QWORD *)a1 + 88LL);
    *((_WORD *)v29 + 45) = *(_WORD *)(*(_QWORD *)a1 + 90LL);
    *((_QWORD *)v29 + 12) = *(_QWORD *)(*(_QWORD *)a1 + 96LL);
    v30 = *(_QWORD *)(*(_QWORD *)a1 + 208LL);
    if ( v30 )
    {
      *((_QWORD *)v29 + 26) = v30;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a6 + 152) & 0x47) != 0
      || !PsIsHostSilo(*(PESILO *)(a7 + 8))
      || (v31 = *(struct _FILE_OBJECT **)(a6 + 40)) != 0LL && (Silo = IoGetSilo(v31), !PsIsHostSilo(Silo)) )
    {
      TransactionParameters = IopAllocateFoExtensionsOnCreate((__int64)v29, a2, a6, a7, a9);
    }
    if ( TransactionParameters >= 0 && a5 )
    {
      if ( (*(_DWORD *)(a6 + 152) & 0x20) == 0
        || (*(_DWORD *)(a2 + 48) & 0x40000) == 0
        && (v33 = *(unsigned int *)(a2 + 72), (_DWORD)v33 != 8)
        && ((unsigned int)v33 > 0x35 || (v34 = 0x20000100100008LL, !_bittest64(&v34, v33)))
        || (TransactionParameters = IopRetrieveTransactionParameters(a2, a6, a9, (__int64)v29),
            TransactionParameters >= 0) )
      {
        if ( !PsIsSystemThread(KeGetCurrentThread()) && (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
        {
          TransactionParameters = IopCheckInitiatorHint((__int64)v29, *(struct _FILE_OBJECT **)(a6 + 40));
        }
      }
    }
    v12 = v45;
  }
  *(_QWORD *)a1 = v29;
  if ( !*(_BYTE *)(a6 + 138) && !*(_BYTE *)(a6 + 137) )
  {
    if ( (*(_DWORD *)(a6 + 64) & 0x30) != 0 )
    {
      v35 = v29[20] | 2;
      v29[20] = v35;
      if ( (*(_DWORD *)(a6 + 64) & 0x10) != 0 )
      {
        v29[20] = v35 | 4;
      }
    }
    if ( (v29[20] & 2) != 0 )
    {
      KeInitializeEvent((PRKEVENT)(v29 + 32), SynchronizationEvent, 0);
      v29[28] = 0;
      *((_QWORD *)v29 + 13) = 0LL;
    }
    if ( (*(_DWORD *)(a6 + 64) & 8) != 0 )
    {
      v29[20] |= 8u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 2) != 0 )
    {
      v29[20] |= 0x10u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 4) != 0 )
    {
      v29[20] |= 0x20u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 0x800) != 0 )
    {
      v29[20] |= 0x100000u;
    }
    if ( (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
    {
      v29[20] |= 0x2000000u;
    }
  }
  if ( (v12 & 0x40) == 0 )
  {
    v29[20] |= 0x20000u;
  }
  *v29 = 14155781;
  *((_QWORD *)v29 + 8) = *(_QWORD *)(a6 + 40);
  *((_QWORD *)v29 + 1) = a3;
  *((_QWORD *)v29 + 25) = v29 + 48;
  *((_QWORD *)v29 + 24) = v29 + 48;
  *((_QWORD *)v29 + 23) = 0LL;
  return (unsigned int)TransactionParameters;
}
