/*
 * XREFs of sub_1C0019F00 @ 0x1C0019F00
 * Callers:
 *     sub_1C0014478 @ 0x1C0014478 (sub_1C0014478.c)
 * Callees:
 *     sub_1C0001440 @ 0x1C0001440 (sub_1C0001440.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00120EC @ 0x1C00120EC (sub_1C00120EC.c)
 *     sub_1C0018B2C @ 0x1C0018B2C (sub_1C0018B2C.c)
 */

void __fastcall sub_1C0019F00(_QWORD *a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rdx
  KIRQL v6; // al
  KIRQL v7; // al

  v1 = a1[8];
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  sub_1C00120EC(a1);
  sub_1C0001440((__int64)a1);
  if ( (*(_DWORD *)(v1 + 1676) & 4) == 0 )
  {
    v4 = a1[8];
    if ( *(_QWORD *)(v4 + 40) )
    {
      v5 = *(_QWORD *)(v4 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
      *(_DWORD *)v5 = 1937077059;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
    sub_1C0018B2C(v1, 0);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
