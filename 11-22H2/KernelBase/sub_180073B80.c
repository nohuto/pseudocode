/*
 * XREFs of sub_180073B80 @ 0x180073B80
 * Callers:
 *     sub_180073A40 @ 0x180073A40 (sub_180073A40.c)
 * Callees:
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

char __fastcall sub_180073B80(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // cl
  char result; // al
  char v10; // cl
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int128 v12; // [rsp+28h] [rbp-20h]

  v12 = *(_OWORD *)(a1 + 24);
  v11 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v5 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  v6 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v5;
  if ( v6 )
    sub_18008A718();
  *(_OWORD *)(a2 + 24) = v12;
  *(_QWORD *)(a2 + 40) = v11;
  v7 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = v4;
  if ( v7 )
    sub_18008A718();
  v8 = *(_BYTE *)(a1 + 56);
  *(_BYTE *)(a1 + 56) = *(_BYTE *)(a2 + 56);
  result = *(_BYTE *)(a2 + 57);
  *(_BYTE *)(a2 + 56) = v8;
  v10 = *(_BYTE *)(a1 + 57);
  *(_BYTE *)(a1 + 57) = result;
  *(_BYTE *)(a2 + 57) = v10;
  return result;
}
