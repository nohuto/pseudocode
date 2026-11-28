/*
 * XREFs of sub_1C002CA14 @ 0x1C002CA14
 * Callers:
 *     sub_1C002CD50 @ 0x1C002CD50 (sub_1C002CD50.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C002CA14(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  _DWORD *v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v9 = 0LL;
  if ( a3 >= 0x4B2 )
  {
    sub_1C001FA40((char *)a2, 0, a3);
    *(_DWORD *)a2 = 1431519822;
    *(_DWORD *)(a2 + 4) = 1202;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v4 + 1068);
    *(_DWORD *)(a2 + 88) = 3;
    *(_OWORD *)(a2 + 92) = 0LL;
    *(_OWORD *)(a2 + 108) = 0LL;
    *(_DWORD *)(a2 + 92) = *(_DWORD *)(v4 + 1344);
    *(_DWORD *)(a2 + 96) = *(_DWORD *)(v4 + 1348);
    *(_DWORD *)(a2 + 100) = *(_DWORD *)(v4 + 1352);
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v4 + 1096) + 304LL))(*(_QWORD *)(v4 + 1088), &v9);
    v8 = (_DWORD *)(a2 + 140);
    *(_DWORD *)(a2 + 136) = v9;
    if ( (BYTE4(v9) & 3) == 1 )
      *v8 |= 1u;
    if ( *(_DWORD *)(v4 + 1340) == 1 )
      *v8 |= 2u;
    if ( (*(_DWORD *)(v4 + 1328) & 0x20) != 0 )
      *v8 |= 4u;
    *(_DWORD *)(a2 + 124) = *(unsigned __int16 *)(v4 + 1364);
    *(_DWORD *)(a2 + 128) = *(unsigned __int16 *)(v4 + 1366);
    *(_DWORD *)(a2 + 132) = *(unsigned __int8 *)(v4 + 1368);
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a4 = 1202;
  return result;
}
