/*
 * XREFs of FlpDeleteGroupUnderLock
 * Callers:
 *     Fl8AddGroup
 *     Fl8DeleteGroup
 * Callees:
 *     FlpSerializedNdisRequestUnderLock
 *     PplpRetrieveListIndex
 */

void __fastcall FlpDeleteGroupUnderLock(PEX_RUNDOWN_REF_CACHE_AWARE *Context, char *Entry)
{
  char *v5; // rax
  __int64 v6; // rdx
  char **v7; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( (*((_WORD *)Entry + 16))-- == 1 )
  {
    v5 = Entry + 16;
    v6 = *((_QWORD *)Entry + 2);
    if ( *(char **)(v6 + 8) != v5 || (v7 = (char **)*((_QWORD *)v5 + 1), *v7 != v5) )
    {
      __fastfail(3u);
    }
    *v7 = (char *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*((_DWORD *)Context + 62);
    FlpSerializedNdisRequestUnderLock(Context, (__int64)FlpSerializedNdisDeleteGroupWorker, 0LL, 0LL, 0LL, 0LL);
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)FlpGroupBlockPool,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
