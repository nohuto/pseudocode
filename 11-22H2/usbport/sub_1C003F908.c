/*
 * XREFs of sub_1C003F908 @ 0x1C003F908
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C00350C0 @ 0x1C00350C0 (sub_1C00350C0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C003F908(__int64 a1, __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x70627375u);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 4) = 0;
  }
}
