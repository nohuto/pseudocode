/*
 * XREFs of sub_180163A38 @ 0x180163A38
 * Callers:
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 * Callees:
 *     sub_180018824 @ 0x180018824 (sub_180018824.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 */

ULONG __fastcall sub_180163A38(__int64 a1, _WORD *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  v5 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  *(_WORD *)(v5 + 2 * v3) = 92;
  ++*(_QWORD *)(a1 + 16);
  *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * *(_QWORD *)(a1 + 16)) = 0;
  v6 = sub_180018824(a2, 0x8000LL, &v13);
  v8 = *(_QWORD *)(a1 + 16);
  if ( v6 >= 0 )
  {
    v11 = v13;
    v12 = *(_QWORD *)(a1 + 8);
    if ( (unsigned __int64)(v8 + v13) > 0x7FFF )
    {
      *(_QWORD *)(a1 + 16) = v8 - 1;
      *(_WORD *)(v12 + 2 * (v8 - 1)) = 0;
      return 206;
    }
    sub_18001C654(*(_WORD **)(a1 + 8), 0x8000LL, v7);
    *(_QWORD *)(a1 + 16) += v11;
    return 0;
  }
  else
  {
    v9 = v8 - 1;
    v10 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 16) = v9;
    *(_WORD *)(v10 + 2 * v9) = 0;
    return RtlNtStatusToDosErrorNoTeb(v6);
  }
}
