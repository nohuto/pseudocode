/*
 * XREFs of sub_180139B10 @ 0x180139B10
 * Callers:
 *     sub_180138ED0 @ 0x180138ED0 (sub_180138ED0.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180137BB0 @ 0x180137BB0 (sub_180137BB0.c)
 */

void __fastcall sub_180139B10(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // [rsp+A0h] [rbp-9h] BYREF
  int v5; // [rsp+A4h] [rbp-5h] BYREF
  __int64 v6; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v7; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+E0h] [rbp+37h] BYREF
  __int64 v14; // [rsp+E8h] [rbp+3Fh] BYREF
  __int64 v15; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v16; // [rsp+110h] [rbp+67h] BYREF
  __int64 v17; // [rsp+120h] [rbp+77h] BYREF
  __int64 v18; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_DWORD **)(a1 + 8);
  if ( *v1 > 2u )
  {
    if ( sub_18000AE20((__int64)v1, 0x200000000000LL) )
    {
      v7 = *(_QWORD *)(v3 + 120);
      v8 = *(_QWORD *)(v3 + 112);
      LODWORD(v16) = *(_DWORD *)(v3 + 104);
      v9 = *(_QWORD *)(v3 + 96);
      v10 = *(_QWORD *)(v3 + 88);
      LODWORD(v17) = *(_DWORD *)(v3 + 80);
      v11 = *(_QWORD *)(v3 + 72);
      LODWORD(v18) = *(_DWORD *)(v3 + 32);
      v12 = *(_QWORD *)(v3 + 24);
      v4 = *(_DWORD *)v3;
      v13 = *(_QWORD *)(v3 + 128);
      v5 = *(_DWORD *)(v3 + 64);
      v14 = *(_QWORD *)(v3 + 56);
      LODWORD(v6) = *(_DWORD *)(v3 + 8);
      v15 = 0x1000000LL;
      sub_180137BB0(
        v2,
        (unsigned __int8 *)dword_18034498C,
        0LL,
        v3,
        (__int64)&v15,
        (__int64)&v6,
        (const CHAR **)&v14,
        (__int64)&v5,
        (const CHAR **)&v13,
        (__int64)&v4,
        (const WCHAR **)&v12,
        (__int64)&v18,
        (const CHAR **)&v11,
        (__int64)&v17,
        (const CHAR **)&v10,
        (const WCHAR **)&v9,
        (__int64)&v16,
        (const CHAR **)&v8,
        (const WCHAR **)&v7);
    }
  }
}
