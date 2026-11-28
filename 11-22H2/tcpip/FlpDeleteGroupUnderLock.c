/*
 * XREFs of FlpDeleteGroupUnderLock @ 0x1C008A228
 * Callers:
 *     Fl8DeleteGroup @ 0x1C008A1B0 (Fl8DeleteGroup.c)
 *     Fl8AddGroup @ 0x1C009B0C0 (Fl8AddGroup.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C009B328 (FlpSerializedNdisRequestUnderLock.c)
 */

void __fastcall FlpDeleteGroupUnderLock(_DWORD *Context, char *Entry)
{
  char *v5; // rax
  __int64 v6; // rdx
  char **v7; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( (*((_WORD *)Entry + 16))-- == 1 )
  {
    v5 = Entry + 16;
    v6 = *((_QWORD *)Entry + 2);
    if ( *(char **)(v6 + 8) != v5 || (v7 = (char **)*((_QWORD *)v5 + 1), *v7 != v5) )
      __fastfail(3u);
    *v7 = (char *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    --Context[62];
    FlpSerializedNdisRequestUnderLock(Context, 0LL, 0LL);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)FlpGroupBlockPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
