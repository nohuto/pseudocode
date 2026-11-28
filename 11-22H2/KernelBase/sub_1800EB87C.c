/*
 * XREFs of sub_1800EB87C @ 0x1800EB87C
 * Callers:
 *     sub_1800EC484 @ 0x1800EC484 (sub_1800EC484.c)
 *     sub_1800ED8A4 @ 0x1800ED8A4 (sub_1800ED8A4.c)
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_18007FC34 @ 0x18007FC34 (sub_18007FC34.c)
 *     sub_18007FD58 @ 0x18007FD58 (sub_18007FD58.c)
 *     sub_1800EBC40 @ 0x1800EBC40 (sub_1800EBC40.c)
 */

__int64 __fastcall sub_1800EB87C(volatile signed __int64 *a1, __int64 a2)
{
  volatile signed __int64 v2; // rax
  int v5; // edi
  signed __int64 v6; // rcx
  int v7; // r10d
  int v8; // eax
  int v9; // r9d
  signed __int64 v10; // rax
  int v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+38h] [rbp+10h] BYREF
  int v14; // [rsp+3Ch] [rbp+14h]

  v2 = *a1;
  *(_QWORD *)a2 = *a1;
  if ( (v2 & 0xC) != 0xC )
  {
    v12 = 0;
    v5 = dword_180383924;
    if ( !dword_180383924 )
      v5 = sub_18007FC34((__int64)&byte_180383908);
    sub_1800EBC40(a1, &v13, &v12);
    v6 = *(_QWORD *)a2;
    v7 = v5 != 0 ? v12 : 0;
    v12 = v7;
    while ( 1 )
    {
      v8 = v13;
      v9 = v6;
      *(_QWORD *)a2 = v6;
      if ( (v6 & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v14;
        v9 = ((v7 != 0 ? 8 : 0) | (v6 ^ (v8 ^ v6) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v8 ^ ((v7 != 0 ? 8 : 0) | (unsigned __int16)(v6 ^ (v8 ^ v6) & 0xF000))) & 0x800;
        *(_DWORD *)a2 = v9;
      }
      if ( (v6 & 4) == 0 )
        *(_DWORD *)a2 = v9 ^ ((unsigned __int16)v8 ^ (unsigned __int16)v9) & 0x400 | 4;
      v10 = _InterlockedCompareExchange64(a1, *(_QWORD *)a2, v6);
      if ( v6 == v10 )
        break;
      v7 = v12;
      v6 = v10;
    }
    if ( (v6 & 4) == 0 )
      sub_18007FD58((__int64)&byte_180383908, (volatile signed __int32 *)a1, 0, v5);
  }
  return a2;
}
