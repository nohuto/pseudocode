/*
 * XREFs of sub_1C003E63C @ 0x1C003E63C
 * Callers:
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C003E63C(__int64 a1, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // rdi
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  a3[5] = 0;
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v3 + 1096) + 304LL))(*(_QWORD *)(v3 + 1088), &v7);
  a3[3] = v7;
  if ( (BYTE4(v7) & 3) == 1 )
    a3[5] |= 1u;
  if ( *(_DWORD *)(v3 + 1340) == 1 )
    a3[5] |= 2u;
  if ( (*(_DWORD *)(v3 + 1328) & 0x20) != 0 )
    a3[5] |= 4u;
  *a3 = *(unsigned __int16 *)(v3 + 1364);
  a3[1] = *(unsigned __int16 *)(v3 + 1366);
  a3[2] = *(unsigned __int8 *)(v3 + 1368);
  result = *(unsigned int *)(v3 + 1372);
  a3[4] = result;
  *(_DWORD *)(a2 + 4) = 0;
  return result;
}
