/*
 * XREFs of LfsAllocateSpanningBuffer @ 0x1C02A2DD4
 * Callers:
 *     LfsFindLogRecord @ 0x1C0159708 (LfsFindLogRecord.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00047C0 (LfsReleaseLfcb.c)
 */

PVOID __fastcall LfsAllocateSpanningBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rdi
  char v4; // si
  SIZE_T v5; // r13
  struct _KTHREAD *CurrentThread; // r12
  int v8; // eax
  char v9; // bp
  struct _KEVENT *v10; // rsi
  int v11; // eax

  v2 = *(_QWORD *)(a1 + 552);
  PoolWithTag = 0LL;
  v4 = 0;
  v5 = a2;
  while ( (unsigned int)v5 > 0x10000 )
  {
    if ( v4 )
LABEL_7:
      ExRaiseStatus(-1073741670);
LABEL_19:
    if ( !PoolWithTag )
      goto LABEL_20;
LABEL_21:
    v4 = 1;
    if ( PoolWithTag )
      return PoolWithTag;
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *(struct _KTHREAD **)(v2 + 16) )
  {
    v9 = 1;
    ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
    if ( *(_QWORD *)(v2 + 16) )
    {
      if ( !v4 )
      {
LABEL_17:
        ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
        goto LABEL_19;
      }
      do
      {
        if ( v9 )
        {
          LfsReleaseLfcb(a1);
          v9 = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
        v10 = (struct _KEVENT *)(v2 + 88);
        KeWaitForSingleObject((PVOID)(v2 + 88), Executive, 0, 0, 0LL);
        ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
      }
      while ( *(_QWORD *)(v2 + 16) );
    }
    else
    {
      v10 = (struct _KEVENT *)(v2 + 88);
    }
    PoolWithTag = *(PVOID *)v2;
    *(_DWORD *)(v2 + 24) |= 1u;
    *(_QWORD *)(v2 + 16) = CurrentThread;
    KeClearEvent(v10);
    if ( !v9 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 456), 1u);
    goto LABEL_17;
  }
  v8 = *(_DWORD *)(v2 + 24);
  if ( (v8 & 1) != 0 )
  {
    if ( (v8 & 2) == 0 )
    {
      PoolWithTag = *(PVOID *)(v2 + 8);
      v11 = v8 | 2;
      goto LABEL_25;
    }
    if ( v4 )
      goto LABEL_7;
LABEL_20:
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v5, 0x5073664Cu);
    goto LABEL_21;
  }
  PoolWithTag = *(PVOID *)v2;
  v11 = v8 | 1;
LABEL_25:
  *(_DWORD *)(v2 + 24) = v11;
  return PoolWithTag;
}
