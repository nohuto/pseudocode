/*
 * XREFs of sub_1C00197AC @ 0x1C00197AC
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 */

NTSTATUS __fastcall sub_1C00197AC(_QWORD *Object, struct _KEVENT *BugCheckParameter2, int a3, char a4, char a5)
{
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bl
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx

  sub_1C00117B0((ULONG_PTR)BugCheckParameter2, BugCheckParameter2->Header.LockNV, 0x48766544u);
  v9 = Object[8];
  sub_1C00117B0(v9, *(_DWORD *)v9, 0x4F444648u);
  v10 = Object[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1148020082;
    *(_QWORD *)(v11 + 8) = BugCheckParameter2;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  if ( a4 )
  {
    v16 = Object[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 1986284364;
      *(_QWORD *)(v17 + 8) = BugCheckParameter2;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v16 + 1576), Executive, 0, 0, 0LL);
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 4672));
  sub_1C0010CBC((__int64)Object, (ULONG_PTR)BugCheckParameter2, 8, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 4672), v12);
  sub_1C0015E24(Object, (ULONG_PTR)BugCheckParameter2, a5);
  if ( a4 )
  {
    v18 = Object[8];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 1986284373;
      *(_QWORD *)(v19 + 8) = BugCheckParameter2;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v18 + 1576), 16, 1, 0);
  }
  if ( _InterlockedDecrement(&BugCheckParameter2[2].Header.Lock) < 0 )
  {
    KeSetEvent(BugCheckParameter2 + 1, 0, 0);
    v13 = Object[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 826819667;
      *(_QWORD *)(v14 + 8) = BugCheckParameter2;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
  }
  return KeWaitForSingleObject(&BugCheckParameter2[1], Executive, 0, 0, 0LL);
}
