/*
 * XREFs of LfsAllocateSpanningBuffer @ 0x1C0295820
 * Callers:
 *     LfsFindLogRecord @ 0x1C0183D38 (LfsFindLogRecord.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C000FF18 (LfsReleaseLfcb.c)
 */

PVOID __fastcall LfsAllocateSpanningBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rdi
  char i; // si
  struct _KTHREAD *CurrentThread; // r12
  int v7; // eax
  char v8; // r14
  struct _KEVENT *v9; // r15
  int v10; // eax
  unsigned int v12; // [rsp+68h] [rbp+10h]

  v12 = a2;
  v2 = *(_QWORD *)(a1 + 552);
  PoolWithTag = 0LL;
  for ( i = 0; ; i = 1 )
  {
    if ( a2 > 0x10000 )
    {
      if ( i )
LABEL_7:
        ExRaiseStatus(-1073741670);
LABEL_19:
      if ( PoolWithTag )
        goto LABEL_21;
      goto LABEL_20;
    }
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread != *(struct _KTHREAD **)(v2 + 16) )
    {
      v8 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
      if ( *(_QWORD *)(v2 + 16) )
      {
        while ( i )
        {
          if ( v8 )
          {
            LfsReleaseLfcb(a1);
            v8 = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
          v9 = (struct _KEVENT *)(v2 + 88);
          KeWaitForSingleObject((PVOID)(v2 + 88), Executive, 0, 0, 0LL);
          ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
          if ( !*(_QWORD *)(v2 + 16) )
            goto LABEL_15;
        }
      }
      else
      {
        v9 = (struct _KEVENT *)(v2 + 88);
LABEL_15:
        PoolWithTag = *(PVOID *)v2;
        *(_DWORD *)(v2 + 24) |= 1u;
        *(_QWORD *)(v2 + 16) = CurrentThread;
        KeClearEvent(v9);
        if ( !v8 )
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 456), 1u);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
      a2 = v12;
      goto LABEL_19;
    }
    v7 = *(_DWORD *)(v2 + 24);
    if ( (v7 & 1) == 0 )
      break;
    if ( (v7 & 2) == 0 )
    {
      PoolWithTag = *(PVOID *)(v2 + 8);
      v10 = v7 | 2;
      goto LABEL_25;
    }
    if ( i )
      goto LABEL_7;
LABEL_20:
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 0x5073664Cu);
LABEL_21:
    if ( PoolWithTag )
      return PoolWithTag;
    a2 = v12;
  }
  PoolWithTag = *(PVOID *)v2;
  v10 = v7 | 1;
LABEL_25:
  *(_DWORD *)(v2 + 24) = v10;
  return PoolWithTag;
}
