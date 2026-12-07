/*
 * XREFs of PfpFlushEventBuffers
 * Callers:
 *     PfpFlushBuffers
 * Callees:
 *     memmove
 *     PfFbBufferListFlushStandby
 *     PfFbBufferListInsertInFree
 *     PfpCopyEvent
 *     PfTFullEventListAdd
 *     RtlpInterlockedFlushSList
 */

__int64 PfpFlushEventBuffers()
{
  _SLIST_ENTRY *v0; // rbx
  int v1; // ebp
  PSLIST_ENTRY v2; // rcx
  _SLIST_ENTRY *v3; // rax
  _SLIST_ENTRY *v4; // rdi
  __int64 *v5; // rsi
  _SLIST_ENTRY *v8; // rcx

  v0 = 0LL;
  v1 = 0;
  PfFbBufferListFlushStandby((_SLIST_ENTRY *)&stru_140C65360);
  v2 = RtlpInterlockedFlushSList(&stru_140C653E0);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = v2->Next;
      v3->Next = v0;
      v0 = v3;
    }
    while ( v2 );
    while ( 1 )
    {
      v4 = v0;
      v0 = v0->Next;
      v5 = (__int64 *)&v4[3];
      if ( *((_DWORD *)&v4[2].Next + 2) )
      {
        break;
      }
LABEL_6:
      PfFbBufferListInsertInFree(
        (_SLIST_ENTRY *)&stru_140C65360,
        v4,
        LODWORD(v4[2].Next) - (_DWORD)v4,
        *((_DWORD *)&v4[2].Next + 3),
        1);
      if ( !v0 )
      {
        return (unsigned int)v1;
      }
    }
    while ( 1 )
    {
      v1 = PfpCopyEvent(v5);
      if ( v1 < 0 )
      {
        break;
      }
      v5 += 2 * ((*(_DWORD *)v5 >> 2) & 0x3FF);
      if ( (*((_DWORD *)&v4[2].Next + 2))-- == 1 )
      {
        goto LABEL_6;
      }
    }
    memmove(&v4[3], v5, (unsigned int)(LODWORD(v4[2].Next) - (_DWORD)v5));
    v8 = v4;
    while ( 1 )
    {
      PfTFullEventListAdd(v8);
      if ( !v0 )
      {
        break;
      }
      v8 = v0;
      v0 = v0->Next;
    }
  }
  return (unsigned int)v1;
}
