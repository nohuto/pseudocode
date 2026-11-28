/*
 * XREFs of WfpAlepAuthorizePortSecureCompletion @ 0x1C015D260
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C0158140 (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C015D3A0 (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizePortSecureCompletion(PSLIST_ENTRY ListEntry, unsigned int a2)
{
  _SLIST_ENTRY *Next; // rdi
  __int16 v5; // r9
  __int16 v6; // r8
  __int64 v7; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v9; // rdx
  _SLIST_ENTRY *v10; // rcx
  unsigned __int64 ListIndex; // rdi
  __int64 (__fastcall *v12)(PSLIST_ENTRY, unsigned __int64); // rax
  __int64 v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+28h] [rbp-20h]
  _SLIST_ENTRY *v15; // [rsp+30h] [rbp-18h]
  __int64 v16; // [rsp+38h] [rbp-10h]

  Next = ListEntry[1].Next;
  WfpAlepAuthorizePortUpdateEndpoint(ListEntry);
  v5 = WORD2(ListEntry[14].Next);
  if ( WORD1(ListEntry[14].Next) == v5 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, a2);
    _InterlockedAnd((volatile signed __int32 *)&Next[3], 0xFFFF7FFF);
    goto LABEL_9;
  }
  v6 = (__int16)ListEntry[14].Next;
  v7 = *((_QWORD *)&ListEntry[13].Next + 1);
  v16 = *((_QWORD *)&ListEntry[14].Next + 1);
  v15 = ListEntry[2].Next;
  v14 = *((_QWORD *)&ListEntry[2].Next + 1);
  WORD1(ListEntry[14].Next) = v5;
  result = (PSLIST_ENTRY)WfpAleAuthorizePort((__int64)Next, v7, v6, v5, v13, v14, (__int64)v15, v16);
  v9 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0
      || (v10 = ListEntry[1].Next, ((__int64)v10[3].Next & 0x4000) == 0)
      || *((_DWORD *)&v10[2].Next + 2) != 17
      || (result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   (__int64)v10,
                                   WORD1(ListEntry[14].Next),
                                   (__int64)WfpAlepAuthorizePortSecureCompletion,
                                   ListEntry,
                                   0LL),
          v9 = (__int64)result,
          (int)result < 0) )
    {
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v9);
LABEL_9:
      ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
      }
      else
      {
        v12 = *(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56);
        ++*(_DWORD *)(ListIndex + 32);
        return (PSLIST_ENTRY)v12(ListEntry, ListIndex);
      }
    }
  }
  return result;
}
