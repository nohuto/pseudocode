/*
 * XREFs of FlpDeleteGroupUnderLock @ 0x1C0092638
 * Callers:
 *     Fl8AddGroup @ 0x1C008A0D0 (Fl8AddGroup.c)
 *     Fl8DeleteGroup @ 0x1C00925C0 (Fl8DeleteGroup.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008A270 (FlpSerializedNdisRequestUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpDeleteGroupUnderLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // r8
  unsigned __int64 ListIndex; // rdi

  result = 0xFFFFLL;
  if ( (*(_WORD *)(a2 + 32))-- == 1 )
  {
    v5 = a2 + 16;
    v6 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(v6 + 8) != v5 || (v7 = *(_QWORD **)(v5 + 8), *v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*(_DWORD *)(a1 + 240);
    FlpSerializedNdisRequestUnderLock(
      (char *)a1,
      (_SLIST_ENTRY *)FlpSerializedNdisDeleteGroupWorker,
      0LL,
      0LL,
      0LL,
      0LL);
    ListIndex = PplpRetrieveListIndex((__int64)FlpGroupBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
    {
      ++*(_DWORD *)(ListIndex + 32);
      return (*(__int64 (__fastcall **)(__int64, unsigned __int64))(ListIndex + 56))(a2, ListIndex);
    }
    else
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)a2);
    }
  }
  return result;
}
