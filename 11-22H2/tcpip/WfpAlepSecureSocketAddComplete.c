/*
 * XREFs of WfpAlepSecureSocketAddComplete @ 0x1C0168640
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C01683D8 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpAlepSecureSocketAddComplete(_QWORD *Entry, int a2, unsigned int *a3)
{
  __int64 v3; // r12
  unsigned int v4; // ebx
  __int64 v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // r15d
  char v10; // r14
  unsigned int *v11; // rsi
  __int64 v12; // r12
  _QWORD *v13; // r14
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+10h]
  __int64 v21; // [rsp+78h] [rbp+20h]

  v20 = a2;
  v3 = Entry[3];
  v4 = 0;
  v21 = v3;
  if ( a2 < 0 )
  {
LABEL_12:
    ((void (__fastcall *)(_QWORD, _QWORD))Entry[5])(Entry[6], v20);
    goto LABEL_13;
  }
  v7 = *(_QWORD *)(v3 + 160);
  v8 = 0;
  v19 = 0LL;
  v9 = 0;
  v10 = *(_BYTE *)(v7 + 4);
  v11 = (unsigned int *)(v7 + 96);
  if ( v10 )
    v8 = *v11;
  if ( !WfpPoolAllocNonPaged(16LL * (*a3 + v8), 0x46506C41u, &v19) )
  {
    v12 = v19;
    if ( v10 )
    {
      v13 = (_QWORD *)(v7 + 104);
      if ( *v11 )
      {
        do
        {
          v14 = v9++;
          *(_OWORD *)(v12 + 16 * v14) = *(_OWORD *)(*v13 + 16 * v14);
        }
        while ( v9 < *v11 );
      }
      WfpPoolFree((void **)(v7 + 104));
      *v13 = 0LL;
    }
    v15 = *a3;
    if ( *a3 )
    {
      do
      {
        v16 = 2LL * (v9 + v4);
        v17 = 2LL * v4++;
        *(_OWORD *)(v12 + 8 * v16) = *(_OWORD *)(*((_QWORD *)a3 + 1) + 8 * v17);
        v15 = *a3;
      }
      while ( v4 < *a3 );
    }
    *(_QWORD *)(v7 + 104) = v12;
    v3 = v21;
    *v11 = v15;
    *(_BYTE *)(v7 + 4) = 1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleDereferenceEndpoint(v3, 9);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)socketQueuePPLookasideList,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
