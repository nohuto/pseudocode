/*
 * XREFs of sub_1800847B0 @ 0x1800847B0
 * Callers:
 *     sub_180084740 @ 0x180084740 (sub_180084740.c)
 *     sub_18013A100 @ 0x18013A100 (sub_18013A100.c)
 * Callees:
 *     sub_18007FC34 @ 0x18007FC34 (sub_18007FC34.c)
 *     sub_18007FD58 @ 0x18007FD58 (sub_18007FD58.c)
 *     sub_18012C6CC @ 0x18012C6CC (sub_18012C6CC.c)
 */

bool __fastcall sub_1800847B0(int a1, int a2, unsigned __int8 a3, int a4, __int64 a5)
{
  int v5; // esi
  volatile __int32 *v7; // rdi
  volatile __int32 v9; // r9d
  int v10; // eax
  int v11; // ebx
  bool v12; // si
  char v13; // r8
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v7 = (volatile __int32 *)&unk_180383B10;
  if ( a4 )
    v7 = (volatile __int32 *)&unk_180384F98;
  v9 = *v7;
  v10 = *v7 & 2;
  if ( v10 && (v9 & 1) == 0 )
    return 0;
  if ( qword_180384D58 || v10 )
    return (unsigned int)sub_18012C6CC(a1, a2, a3, v9, 0LL, a5) != 0;
  v11 = dword_180383924;
  v15 = 1;
  if ( !dword_180383924 )
    v11 = sub_18007FC34((__int64)&byte_180383908);
  v12 = (unsigned int)sub_18012C6CC(a1, a2, v5, v9, (__int64)&v15, a5) != 0;
  v13 = _InterlockedExchange(v7, (v15 != 0) + 6);
  if ( !v15 && (v13 & 4) == 0 )
    sub_18007FD58((__int64)&byte_180383908, v7, 0, v11);
  return v12;
}
