/*
 * XREFs of sub_1C003A434 @ 0x1C003A434
 * Callers:
 *     sub_1C003E228 @ 0x1C003E228 (sub_1C003E228.c)
 *     sub_1C003E498 @ 0x1C003E498 (sub_1C003E498.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C003A434(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned int v2; // edi
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  _QWORD **v5; // rbx
  _QWORD *v6; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 4672);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
  v5 = (_QWORD **)(v1 + 4640);
  v6 = *v5;
  while ( v6 != v5 )
  {
    v6 = (_QWORD *)*v6;
    ++v2;
  }
  KeReleaseSpinLock(v3, v4);
  return v2;
}
