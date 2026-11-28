/*
 * XREFs of AleEdgeIFsCacheAction @ 0x1C00AD4B4
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C00AD218 (AleInspectTcpDatagram.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     AlepEdgeIFCacheAction @ 0x1C00AD598 (AlepEdgeIFCacheAction.c)
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, _SLIST_ENTRY *a2, int a3, int a4, char a5, int a6, int a7)
{
  char result; // al
  __int64 v8; // rdi
  char v9; // bl
  bool v10; // zf
  int v15; // r8d
  int v16; // r9d
  bool v17; // r14
  _SLIST_ENTRY *v18; // rcx
  _QWORD *i; // rax
  int v20; // r8d
  int v21; // r9d
  PSLIST_ENTRY v22; // rcx
  _QWORD *v23; // rcx
  int v24; // [rsp+20h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+30h] [rbp-38h] BYREF
  PSLIST_ENTRY v26; // [rsp+70h] [rbp+8h] BYREF

  result = 0;
  v8 = a1 + 304;
  v9 = 0;
  v10 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&v25, 0, sizeof(v25));
  if ( !v10 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v25, (__int64)"AleEdgeIFsCacheAction");
    if ( *(_DWORD *)(v8 + 32) != a6 )
    {
LABEL_7:
      AleReleaseEndpointLock(a1, &v25);
      return v9;
    }
    v17 = a3 == a4;
    if ( !*(_QWORD *)v8 )
    {
      *(_QWORD *)v8 = a2;
      LODWORD(v18) = v8;
LABEL_5:
      LOBYTE(v15) = a5;
      LOBYTE(v16) = v17;
      AlepEdgeIFCacheAction((_DWORD)v18, a3, v15, v16, a7);
LABEL_6:
      v9 = 1;
      goto LABEL_7;
    }
    if ( *(_SLIST_ENTRY **)v8 == a2 )
    {
      v18 = (_SLIST_ENTRY *)v8;
LABEL_11:
      v26 = v18;
      if ( v18 )
        goto LABEL_5;
    }
    else
    {
      for ( i = *(_QWORD **)(v8 + 8); i; i = (_QWORD *)*i )
      {
        v18 = (_SLIST_ENTRY *)(i - 1);
        if ( (_SLIST_ENTRY *)*(i - 1) == a2 )
          goto LABEL_11;
      }
      v26 = 0LL;
    }
    if ( WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v26) )
      goto LABEL_7;
    v22 = v26;
    if ( !v26 )
      goto LABEL_7;
    LOBYTE(v20) = a5;
    *v26 = 0LL;
    v22[1].Next = 0LL;
    LOBYTE(v21) = v17;
    v24 = a7;
    v22->Next = a2;
    AlepEdgeIFCacheAction((_DWORD)v22, a3, v20, v21, v24);
    *++v23 = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 8) = v23;
    goto LABEL_6;
  }
  return result;
}
