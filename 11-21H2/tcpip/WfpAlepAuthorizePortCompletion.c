/*
 * XREFs of WfpAlepAuthorizePortCompletion @ 0x1C015D0D0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C009FBE0 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C0158140 (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizePortCompletion(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  unsigned int v3; // r8d
  __int16 v4; // dx
  __int16 v5; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v7; // rdx
  __int16 v8; // r8
  __int64 v9; // rdx
  _SLIST_ENTRY *v10; // rcx
  _SLIST_ENTRY *v11; // rcx
  unsigned __int64 ListIndex; // rdi
  __int64 (__fastcall *v13)(PSLIST_ENTRY, unsigned __int64); // rax
  __int64 v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+28h] [rbp-20h]
  _SLIST_ENTRY *v16; // [rsp+30h] [rbp-18h]
  __int64 v17; // [rsp+38h] [rbp-10h]

  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyPort(
                           (__int64)ListEntry[1].Next,
                           WORD1(ListEntry[14].Next),
                           *((_QWORD *)&ListEntry[13].Next + 1),
                           (__int16)ListEntry[14].Next,
                           (__int64)ListEntry,
                           0);
  v3 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    v4 = WORD1(ListEntry[14].Next);
    v5 = WORD2(ListEntry[14].Next);
    if ( v4 == v5 )
    {
      if ( (int)result < 0
        || (Next = ListEntry[1].Next, ((__int64)Next[3].Next & 0x4000) == 0)
        || *((_DWORD *)&Next[2].Next + 2) != 17
        || (result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                     (__int64)Next,
                                     v4,
                                     (__int64)WfpAlepAuthorizePortSecureCompletion,
                                     ListEntry,
                                     0LL),
            v3 = (unsigned int)result,
            (int)result < 0) )
      {
        v7 = v3;
LABEL_13:
        WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v7);
        ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(ListIndex + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
        {
          return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
        }
        else
        {
          v13 = *(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56);
          ++*(_DWORD *)(ListIndex + 32);
          return (PSLIST_ENTRY)v13(ListEntry, ListIndex);
        }
      }
    }
    else
    {
      v8 = (__int16)ListEntry[14].Next;
      v9 = *((_QWORD *)&ListEntry[13].Next + 1);
      v10 = ListEntry[1].Next;
      v17 = *((_QWORD *)&ListEntry[14].Next + 1);
      v16 = ListEntry[2].Next;
      v15 = *((_QWORD *)&ListEntry[2].Next + 1);
      WORD1(ListEntry[14].Next) = v5;
      result = (PSLIST_ENTRY)WfpAleAuthorizePort((__int64)v10, v9, v8, v5, v14, v15, (__int64)v16, v17);
      v7 = (unsigned int)result;
      if ( (_DWORD)result != 259 )
      {
        if ( (int)result < 0 )
          goto LABEL_13;
        v11 = ListEntry[1].Next;
        if ( ((__int64)v11[3].Next & 0x4000) == 0 )
          goto LABEL_13;
        if ( *((_DWORD *)&v11[2].Next + 2) != 17 )
          goto LABEL_13;
        result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                 (__int64)v11,
                                 WORD1(ListEntry[14].Next),
                                 (__int64)WfpAlepAuthorizePortSecureCompletion,
                                 ListEntry,
                                 0LL);
        v7 = (__int64)result;
        if ( (int)result < 0 )
          goto LABEL_13;
      }
    }
  }
  return result;
}
