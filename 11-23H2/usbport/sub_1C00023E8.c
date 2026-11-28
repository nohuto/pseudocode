/*
 * XREFs of sub_1C00023E8 @ 0x1C00023E8
 * Callers:
 *     sub_1C0002224 @ 0x1C0002224 (sub_1C0002224.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 * Callees:
 *     sub_1C0001A74 @ 0x1C0001A74 (sub_1C0001A74.c)
 *     sub_1C000246C @ 0x1C000246C (sub_1C000246C.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C00023E8(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1164992890;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  sub_1C000246C(v1);
  return sub_1C0001A74(a1, (void (__fastcall *)(__int64, ULONG_PTR))sub_1C001F230);
}
