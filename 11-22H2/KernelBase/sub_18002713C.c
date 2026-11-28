/*
 * XREFs of sub_18002713C @ 0x18002713C
 * Callers:
 *     sub_1800B5F68 @ 0x1800B5F68 (sub_1800B5F68.c)
 *     sub_1800B5FF8 @ 0x1800B5FF8 (sub_1800B5FF8.c)
 *     sub_1800F247C @ 0x1800F247C (sub_1800F247C.c)
 *     sub_1800F2644 @ 0x1800F2644 (sub_1800F2644.c)
 * Callees:
 *     sub_18008ADA8 @ 0x18008ADA8 (sub_18008ADA8.c)
 *     sub_18008B3DC @ 0x18008B3DC (sub_18008B3DC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18002713C(
        __int64 a1,
        char a2,
        unsigned int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  unsigned int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 & 1;
  v5 = sub_18008B3DC(a3, a2 & 1);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))sub_18008ADA8(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result )
  {
    result = qword_180384D88;
    if ( qword_180384D88 )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))qword_180384D88(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v4, &v9, 0LL, v8, 1LL);
    }
  }
  return result;
}
