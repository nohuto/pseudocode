/*
 * XREFs of sub_1C00035C4 @ 0x1C00035C4
 * Callers:
 *     CsqInsertIrp @ 0x1C0002D80 (CsqInsertIrp.c)
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C0009D60 @ 0x1C0009D60 (sub_1C0009D60.c)
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 *     sub_1C001B980 @ 0x1C001B980 (sub_1C001B980.c)
 *     sub_1C001BBF0 @ 0x1C001BBF0 (sub_1C001BBF0.c)
 *     sub_1C001BE60 @ 0x1C001BE60 (sub_1C001BE60.c)
 *     sub_1C001C0D0 @ 0x1C001C0D0 (sub_1C001C0D0.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 *     sub_1C001CA60 @ 0x1C001CA60 (sub_1C001CA60.c)
 *     sub_1C0026FF0 @ 0x1C0026FF0 (sub_1C0026FF0.c)
 *     sub_1C00270A0 @ 0x1C00270A0 (sub_1C00270A0.c)
 * Callees:
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C003357C @ 0x1C003357C (sub_1C003357C.c)
 */

__int64 __fastcall sub_1C00035C4(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r10

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 812929912;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = a3;
    *(_QWORD *)(v7 + 24) = a4;
  }
  v8 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v8;
  v9 = 2 * v8;
  *(_DWORD *)(a2 + 8 * v9 + 324) = a3;
  *(_DWORD *)(a2 + 8 * v9 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v9 + 332) = a4;
  *(_DWORD *)(a2 + 316) = a4;
  if ( a4 == 7 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 846484344;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = a3;
      *(_QWORD *)(v12 + 24) = a2 + 240;
    }
    if ( (unsigned __int8)sub_1C003357C(a2 + 240) )
    {
      LOBYTE(v14) = 1;
      sub_1C00079F0(v15, v13, v14);
    }
  }
  return *(unsigned int *)(a2 + 8 * v9 + 328);
}
