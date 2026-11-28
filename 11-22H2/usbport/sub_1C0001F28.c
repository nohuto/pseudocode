/*
 * XREFs of sub_1C0001F28 @ 0x1C0001F28
 * Callers:
 *     sub_1C0001C48 @ 0x1C0001C48 (sub_1C0001C48.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00264D0 @ 0x1C00264D0 (sub_1C00264D0.c)
 */

void __fastcall sub_1C0001F28(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al
  ULONG_PTR v3; // rbx
  KIRQL v4; // bp

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1);
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
    v3 = *(_QWORD *)(v1 + 1040);
    v4 = v2;
    if ( v3 )
    {
      v3 = *(_QWORD *)(v3 + 64);
      sub_1C00117B0(v3);
      LODWORD(v3) = *(_DWORD *)(v3 + 1112);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v4);
    if ( !(_DWORD)v3 )
      sub_1C00264D0(v1);
  }
}
