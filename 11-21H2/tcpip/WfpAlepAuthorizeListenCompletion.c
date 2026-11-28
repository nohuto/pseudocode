/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x1C015CEF0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C009FA30 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenCompletion(PSLIST_ENTRY ListEntry)
{
  __int16 Next; // r8
  __int64 v2; // rdx
  PSLIST_ENTRY result; // rax
  __int64 v5; // rdx
  _SLIST_ENTRY *v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 ListIndex; // rdi

  Next = (__int16)ListEntry[14].Next;
  v2 = *((_QWORD *)&ListEntry[13].Next + 1);
  BYTE1(ListEntry[5].Next) = 0;
  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyListen(
                           (__int64)ListEntry[1].Next,
                           v2,
                           Next,
                           (__int64)ListEntry,
                           0);
  v5 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_8;
    v6 = ListEntry[1].Next;
    if ( ((__int64)v6[3].Next & 0x4000) == 0 )
      goto LABEL_8;
    v7 = *((_QWORD *)&ListEntry[13].Next + 1);
    if ( v7 && (HIDWORD(v6[3].Next) & 0x10) == 0 )
      *((_QWORD *)&v6[29].Next + 1) = v7;
    *((_WORD *)&v6[3].Next + 7) = ListEntry[14].Next;
    result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                             (__int64)ListEntry[1].Next,
                             *((_WORD *)&ListEntry[1].Next[3].Next + 6),
                             (__int64)WfpAlepAuthorizeListenSecureCompletion,
                             ListEntry,
                             0LL);
    v5 = (__int64)result;
    if ( (int)result < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v5);
      ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                               ListEntry,
                               ListIndex);
      }
    }
  }
  return result;
}
