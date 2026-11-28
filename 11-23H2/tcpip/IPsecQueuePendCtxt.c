/*
 * XREFs of IPsecQueuePendCtxt @ 0x1C025B834
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C0259B7C (IPSecPendOrCopyPacket.c)
 * Callees:
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C01A3260 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IPSecUnPendPacket @ 0x1C025AA30 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecQueuePendCtxt(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 *v6; // r14
  int v7; // eax
  _DWORD *v8; // rdi
  __int64 *v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
  v4 = a2 + 480;
  v5 = *(_QWORD *)(a2 + 480);
  do
  {
    if ( v5 == v4 )
    {
      v8 = (_DWORD *)(a2 + 472);
      if ( *(_DWORD *)(a2 + 472) != 30 )
        goto LABEL_9;
      v9 = *(__int64 **)(a2 + 488);
      if ( *v9 == v4 )
      {
        v10 = (__int64 *)v9[1];
        if ( (__int64 *)*v10 == v9 )
        {
          *(_QWORD *)(a2 + 488) = v10;
          *v10 = v4;
          goto LABEL_8;
        }
      }
      goto LABEL_10;
    }
    v6 = (__int64 *)v5;
    v7 = IPsecDoPendCtxt5TuplesMatch((__int64)a1, v5);
    v5 = *v6;
  }
  while ( !v7 );
  if ( *(__int64 **)(v5 + 8) != v6 )
    goto LABEL_10;
  v12 = (__int64 *)v6[1];
  if ( (__int64 *)*v12 != v6 )
    goto LABEL_10;
  *v12 = v5;
  v8 = (_DWORD *)(a2 + 472);
  *(_QWORD *)(v5 + 8) = v12;
  v9 = v6;
LABEL_8:
  --*v8;
  IPSecUnPendPacket(0xC000A010, (__int64)v9, a2);
LABEL_9:
  v11 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
LABEL_10:
    __fastfail(3u);
  *a1 = v11;
  a1[1] = v4;
  *(_QWORD *)(v11 + 8) = a1;
  *(_QWORD *)v4 = a1;
  ++*v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
