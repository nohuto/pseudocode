/*
 * XREFs of sub_1C003A910 @ 0x1C003A910
 * Callers:
 *     sub_1C002E5F0 @ 0x1C002E5F0 (sub_1C002E5F0.c)
 * Callees:
 *     sub_1C00197AC @ 0x1C00197AC (sub_1C00197AC.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001F314 @ 0x1C001F314 (sub_1C001F314.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 *     sub_1C003ADD8 @ 0x1C003ADD8 (sub_1C003ADD8.c)
 *     sub_1C003BA54 @ 0x1C003BA54 (sub_1C003BA54.c)
 *     sub_1C003FD5C @ 0x1C003FD5C (sub_1C003FD5C.c)
 */

__int64 __fastcall sub_1C003A910(ULONG_PTR BugCheckParameter2, _QWORD *Object)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // rdx
  ULONG_PTR v12; // rdx

  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 1447904594;
    *(_QWORD *)(v5 + 8) = BugCheckParameter2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  sub_1C003BA54(Object, BugCheckParameter2);
  sub_1C00197AC(Object, (struct _KEVENT *)BugCheckParameter2, 8, 1, 1);
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1986284364;
    *(_QWORD *)(v7 + 8) = BugCheckParameter2;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(BugCheckParameter2 + 72) )
    sub_1C003FD5C(BugCheckParameter2, Object);
  sub_1C0019D74((int *)BugCheckParameter2, Object, BugCheckParameter2 + 80);
  v8 = *(_WORD *)(BugCheckParameter2 + 4);
  if ( v8 )
  {
    sub_1C001F314((__int64)Object, v8);
    *(_WORD *)(BugCheckParameter2 + 4) = 0;
  }
  v9 = Object[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1986284373;
    *(_QWORD *)(v10 + 8) = BugCheckParameter2;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v9 + 1576), 16, 1, 0);
  sub_1C003ADD8(Object, BugCheckParameter2);
  v11 = *(char **)(BugCheckParameter2 + 64);
  if ( v11 )
    sub_1C001A2E0((__int64)Object, v11, BugCheckParameter2, 0x62684853u, 0);
  v12 = *(_QWORD *)(BugCheckParameter2 + 56);
  if ( v12 )
    sub_1C003A298((__int64)Object, v12, BugCheckParameter2, 0x54547664u);
  return sub_1C001A11C((__int64)Object, BugCheckParameter2, 9);
}
