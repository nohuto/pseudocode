/*
 * XREFs of sub_1C00397A4 @ 0x1C00397A4
 * Callers:
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C003AB08 @ 0x1C003AB08 (sub_1C003AB08.c)
 *     sub_1C003FD5C @ 0x1C003FD5C (sub_1C003FD5C.c)
 */

__int128 *__fastcall sub_1C00397A4(_QWORD *Object)
{
  ULONG_PTR v1; // r14
  int v3; // r8d
  __int64 v4; // rbp
  __int128 *result; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rbp
  __int64 v9; // rcx
  KIRQL v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF

  v1 = Object[8];
  v13 = 0LL;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  sub_1C003AB08((_DWORD)Object, (unsigned int)&v13, v3, 1147232833);
  while ( 1 )
  {
    v4 = v13;
    result = &v13;
    if ( (__int128 *)v13 == &v13 )
      break;
    if ( *(__int128 **)(v13 + 8) != &v13 || (v6 = *(_QWORD *)v13, *(_QWORD *)(*(_QWORD *)v13 + 8LL) != (_QWORD)v13) )
      __fastfail(3u);
    *(_QWORD *)&v13 = *(_QWORD *)v13;
    *(_QWORD *)(v6 + 8) = &v13;
    v7 = Object[8];
    v8 = *(_QWORD *)(v4 - 48);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_DWORD *)v9 = 1986284364;
      *(_QWORD *)(v9 + 8) = v8;
    }
    KeWaitForSingleObject((PVOID)(v7 + 1576), Executive, 0, 0, 0LL);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
    sub_1C0010CBC((__int64)Object, v8, 8, 14);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v10);
    sub_1C0015E24(Object, v8, 1);
    if ( *(_QWORD *)(v8 + 72) )
      sub_1C003FD5C(v8, Object);
    sub_1C0019D74((int *)v8, Object, v8 + 80);
    v11 = Object[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1986284373;
      *(_QWORD *)(v12 + 8) = v8;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v11 + 1576), 16, 1, 0);
    sub_1C001A2E0((__int64)Object, (char *)v8, (__int64)&v13, 0x44616241u, 1);
  }
  return result;
}
