/*
 * XREFs of sub_1C001828C @ 0x1C001828C
 * Callers:
 *     sub_1C0003810 @ 0x1C0003810 (sub_1C0003810.c)
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C001835C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C003C154 @ 0x1C003C154 (sub_1C003C154.c)
 */

void __fastcall sub_1C001828C(CPullPin *this)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  CPullPin *v4; // rcx
  int v5; // r12d
  KIRQL v6; // r15
  int v7; // r9d
  __int64 v8; // rax
  void *v9; // r14
  int *v10; // rbx
  KIRQL v11; // bl

  v1 = *((_QWORD *)this + 8);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  v4 = this;
  v5 = *(_DWORD *)(v1 + 1680);
  v6 = v3;
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    sub_1C0005C60((__int64)this, 0LL, v5, 23);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
    CPullPin::Process(this);
    KeSetEvent((PRKEVENT)(v1 + 5456), 0, 0);
    return;
  }
  if ( (*(_DWORD *)(v1 + 1328) & 0x100) == 0 )
  {
    v7 = 21;
LABEL_6:
    sub_1C0005C60((__int64)v4, 0LL, v5, v7);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
    return;
  }
  v8 = sub_1C003C154(this);
  v9 = (void *)v8;
  if ( !v8 )
  {
    v7 = 22;
    v4 = this;
    goto LABEL_6;
  }
  v10 = *(int **)(v8 + 64);
  sub_1C00117B0((ULONG_PTR)v10, *v10, 0x4F444648u);
  sub_1C0005C60((__int64)this, (__int64)v9, v5, 24);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
  if ( KeWaitForSingleObject(v10 + 1364, Executive, 0, 0, 0LL) == 258 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    sub_1C0005C60((__int64)this, (__int64)v9, *(_DWORD *)(v1 + 1680), 26);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v11);
  }
  ObfDereferenceObject(v9);
}
