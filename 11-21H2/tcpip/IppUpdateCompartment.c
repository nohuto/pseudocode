/*
 * XREFs of IppUpdateCompartment @ 0x1C017CD98
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C0095638 (IppFindOrCreateCompartmentById.c)
 *     IppUpdateAllProtocolCompartments @ 0x1C00B6348 (IppUpdateAllProtocolCompartments.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C017C960 (IpSetAllCompartmentForwardingParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C017CC2C (IppCommitSetAllCompartmentParameters.c)
 * Callees:
 *     IppUpdateInterface @ 0x1C009B200 (IppUpdateInterface.c)
 *     IppDeleteMfeSetUnderLock @ 0x1C018D064 (IppDeleteMfeSetUnderLock.c)
 */

void __fastcall IppUpdateCompartment(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  char v12; // r12
  __int64 v13; // r15
  char v18; // dl
  int v19; // r15d
  char v20; // si
  char v21; // r14
  __int64 v22; // rdi
  KSPIN_LOCK *i; // rdi
  char v24; // al
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+60h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+78h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-19h] BYREF

  v12 = a9;
  v13 = a1 + 144;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v26, 0, sizeof(v26));
  memset(&v25, 0, sizeof(v25));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &LockHandle);
  while ( *(_DWORD *)(v13 + 8) )
    ;
  if ( a2 != -1 )
    *(_BYTE *)(a1 + 65) = a2;
  if ( a3 == -1 )
  {
    v18 = 0;
  }
  else
  {
    v18 = 1;
    *(_DWORD *)(a1 + 636) = 8 * a3;
  }
  if ( a4 != -1 )
  {
    *(_DWORD *)(a1 + 1092) = a4;
    *(_DWORD *)(a1 + 1540) = a4;
  }
  if ( !a6 )
    goto LABEL_17;
  if ( !a5 )
  {
    ++*(_DWORD *)(a1 + 72);
    goto LABEL_18;
  }
  if ( a5 != 1 )
  {
LABEL_17:
    v19 = a5;
    if ( a5 == -1 )
      goto LABEL_20;
    goto LABEL_18;
  }
  if ( (int)--*(_DWORD *)(a1 + 72) > 0 )
  {
    v19 = -1;
    goto LABEL_20;
  }
  *(_DWORD *)(a1 + 72) = 0;
LABEL_18:
  v19 = a5;
  if ( *(_DWORD *)(a1 + 68) != a5 )
  {
    *(_DWORD *)(a1 + 68) = a5;
    v18 = 1;
  }
LABEL_20:
  v20 = a7;
  if ( a7 != -1 )
  {
    v20 = a7 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 2) != 0) != (a7 != 0) )
    {
      v18 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFD | (2 * v20);
    }
  }
  v21 = a8;
  if ( a8 != -1 )
  {
    v21 = a8 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 4) != 0) != (a8 != 0) )
    {
      v18 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFB | (4 * v21);
    }
  }
  if ( a9 != -1 )
  {
    v12 = a9 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 8) != 0) != (a9 != 0) )
    {
      v18 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xF7 | (8 * v12);
      if ( !a9 )
      {
        v22 = *(_QWORD *)(a1 + 712);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 16), &v25);
        while ( *(_DWORD *)(v22 + 24) )
          ;
        IppDeleteMfeSetUnderLock(a1);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
        v18 = 1;
      }
    }
  }
  if ( a10 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xEF | (a10 != 0 ? 0x10 : 0);
  if ( a11 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xDF | (a11 != 0 ? 0x20 : 0);
  if ( a12 != -1 || v18 )
  {
    for ( i = *(KSPIN_LOCK **)(a1 + 160); i != (KSPIN_LOCK *)(a1 + 160); i = (KSPIN_LOCK *)*i )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(i + 27, &v26);
      while ( *((_DWORD *)i + 56) )
        ;
      if ( v19 == -1LL )
        v24 = -1;
      else
        v24 = *(_DWORD *)(a1 + 68) == 0;
      IppUpdateInterface((__int64)(i - 22), a3, 255, 255, 255, 255, v24, v20, v21, v12, 255, a12);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
