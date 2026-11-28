/*
 * XREFs of sub_1C002F2E8 @ 0x1C002F2E8
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 */

void __fastcall sub_1C002F2E8(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // r14
  _QWORD **v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  ULONG_PTR v8; // rbx
  char *v9; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 1312);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  v5 = (_QWORD **)(v1 + 1296);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      __fastfail(3u);
    *v5 = v7;
    v8 = (ULONG_PTR)(v6 - 4);
    v7[1] = v5;
    sub_1C00117B0(v8, *(_DWORD *)v8, 0x43737542u);
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 56) = 0LL;
    *(_DWORD *)(v8 + 4) = 2;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 8)) != -1 )
    {
      v9 = *(char **)(v8 + 64);
      *(_DWORD *)(v8 + 4) = 3;
      if ( v9 )
      {
        sub_1C001A2E0(a1, v9, v8, 0x54437362u, 0);
        *(_QWORD *)(v8 + 64) = 0LL;
      }
    }
    ExFreePoolWithTag((PVOID)v8, 0x70627375u);
  }
  KeReleaseSpinLock(v3, v4);
}
