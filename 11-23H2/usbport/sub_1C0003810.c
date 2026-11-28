/*
 * XREFs of sub_1C0003810 @ 0x1C0003810
 * Callers:
 *     WorkerRoutine @ 0x1C0006030 (WorkerRoutine.c)
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001828C @ 0x1C001828C (sub_1C001828C.c)
 *     sub_1C002CE64 @ 0x1C002CE64 (sub_1C002CE64.c)
 */

__int64 __fastcall sub_1C0003810(CPullPin *this)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // bl
  KIRQL v4; // bl
  __int64 result; // rax
  int v6; // r9d
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 8);
  sub_1C00117B0(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  if ( *(_DWORD *)(v1 + 1680) == 5 )
  {
    sub_1C0005C60(this, 0LL, 6LL, 6LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
    sub_1C001828C(this);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    sub_1C0005C60(this, v1 + 5480, 7LL, 7LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v4);
    KeSetEvent((PRKEVENT)(v1 + 5480), 0, 0);
  }
  else
  {
    sub_1C0005C60(this, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
  }
  result = PoFxReportDevicePoweredOn(*(_QWORD *)(v1 + 6088));
  if ( dword_1C0049790 && dword_1C0049794 && (dword_1C0049798 & 0x200) != 0 )
  {
    v6 = *(_DWORD *)(v1 + 440);
    v7 = xmmword_1C00443A0;
    return sub_1C002CE64(133, (unsigned int)&v7, (_DWORD)this, v6, "FDO %p powered and running.", this);
  }
  return result;
}
