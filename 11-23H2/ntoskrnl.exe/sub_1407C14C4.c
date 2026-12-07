/*
 * XREFs of sub_1407C14C4
 * Callers:
 *     sub_1407C1478
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     sub_1407BF4D0
 *     sub_1407BF6D0
 *     sub_1407C0890
 *     sub_1407C1130
 *     sub_1407C1670
 *     sub_1407C17C0
 *     sub_1407C1830
 *     sub_1407C18B0
 *     sub_1407C3710
 *     sub_1407C3AB0
 *     sub_1407C5160
 *     sub_1407C5210
 *     sub_1407C55C0
 *     sub_1407C5F20
 *     sub_1407C60F0
 *     sub_1407C6120
 *     sub_1407C6530
 *     sub_1407C7EA0
 *     sub_1407C99F0
 *     sub_1407C9F40
 *     sub_1407CAE10
 *     sub_1407CD780
 *     sub_1407CE4D0
 *     sub_1407CE9B0
 *     sub_1407CEEC0
 *     sub_1407CEF60
 *     sub_1407D23E0
 *     sub_1407D3500
 *     sub_1407D6BD0
 *     sub_1407D81A0
 */

__int64 __fastcall sub_1407C14C4(__int64 *a1)
{
  unsigned __int8 *v1; // r14
  unsigned __int8 *v2; // rsi
  int v3; // edi
  __int64 v4; // r15
  __int64 v5; // r12
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  int v11; // edi
  int v12; // ebx
  int v13; // edi
  int v14; // ebx
  __int64 result; // rax
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]

  v1 = (unsigned __int8 *)&unk_140D53D7E;
  v2 = (unsigned __int8 *)&unk_140D53D5E;
  v3 = (unsigned __int8)*a1;
  v18 = *a1;
  v4 = 30LL;
  v5 = 16LL;
  v6 = BYTE3(v18) | ((BYTE2(v18) | ((BYTE1(v18) | (v3 << 8)) << 8)) << 8);
  v17 = qword_140D532E0;
  v7 = HIBYTE(v18) | ((BYTE6(v18) | ((BYTE5(v18) | (BYTE4(v18) << 8)) << 8)) << 8);
  do
  {
    v8 = v1[1];
    if ( (unsigned __int8)v8 < 0x1Fu )
    {
      v7 ^= funcs_1406941AD[v8](v4 + 1, *(v2 - 2), *(v2 - 1), *v2, v2[1], (__int64)&v17, v6);
    }
    v9 = *v1;
    if ( (unsigned __int8)v9 < 0x1Fu )
    {
      v6 ^= funcs_1406941AD[v9](v4, *(v2 - 6), *(v2 - 5), *(v2 - 4), *(v2 - 3), (__int64)&v17, v7);
    }
    v4 -= 2LL;
    v1 -= 2;
    v2 -= 8;
    --v5;
  }
  while ( v5 );
  v10 = ~v7;
  BYTE3(v18) = v6;
  v11 = __ROR4__(v6, 8);
  HIBYTE(v18) = v10;
  v12 = __ROR4__(v10, 8);
  BYTE2(v18) = v11;
  v13 = __ROR4__(v11, 8);
  BYTE6(v18) = v12;
  v14 = __ROR4__(v12, 8);
  BYTE1(v18) = v13;
  BYTE5(v18) = v14;
  BYTE4(v18) = __ROR4__(v14, 8);
  LOBYTE(v18) = __ROR4__(v13, 8);
  result = v18;
  *a1 = v18;
  return result;
}
