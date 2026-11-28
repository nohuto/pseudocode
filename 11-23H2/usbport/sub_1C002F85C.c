/*
 * XREFs of sub_1C002F85C @ 0x1C002F85C
 * Callers:
 *     sub_1C002F6F0 @ 0x1C002F6F0 (sub_1C002F6F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C002EF54 @ 0x1C002EF54 (sub_1C002EF54.c)
 *     sub_1C002F45C @ 0x1C002F45C (sub_1C002F45C.c)
 */

__int64 __fastcall sub_1C002F85C(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v6; // rdi
  int *v7; // rsi
  unsigned __int16 v8; // bx
  __int64 result; // rax
  ULONG_PTR v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  BugCheckParameter2 = a1;
  v3 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a3 + 184);
  v7 = *(int **)(v6 + 32);
  v8 = *(_WORD *)(v6 + 18);
  if ( !v7 )
    v7 = *(int **)(v3 + 1024);
  sub_1C00117B0((ULONG_PTR)v7, *v7, 0x48766544u);
  result = sub_1C002F45C(&BugCheckParameter2, a2, v7);
  if ( (int)result >= 0 )
  {
    v10 = BugCheckParameter2;
    sub_1C00117B0(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    v11 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v11 + 16) = sub_1C0030070;
    *(_QWORD *)(v11 + 24) = sub_1C0030050;
    *(_QWORD *)(v11 + 8) = v10;
    *(_DWORD *)v11 = 32;
    if ( v8 )
    {
      v12 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v12 + 32) = sub_1C00019A0;
      *(_QWORD *)(v12 + 40) = sub_1C00019A0;
      *(_QWORD *)(v12 + 48) = sub_1C002E3F0;
      *(_QWORD *)(v12 + 56) = sub_1C002E5F0;
      *(_QWORD *)(v12 + 64) = sub_1C001A020;
      *(_QWORD *)(v12 + 80) = sub_1C002D5F0;
      *(_DWORD *)v12 = 65624;
    }
    if ( v8 >= 2u )
    {
      v13 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v13 + 88) = sub_1C002DC50;
      *(_QWORD *)(v13 + 96) = sub_1C00019A0;
      *(_QWORD *)(v13 + 104) = sub_1C002E270;
      *(_QWORD *)(v13 + 112) = sub_1C002E2D0;
      *(_QWORD *)(v13 + 120) = sub_1C002DDC0;
      *(_QWORD *)(v13 + 128) = sub_1C002E540;
      *(_DWORD *)v13 = 131208;
    }
    if ( v8 >= 3u )
    {
      v14 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v14 + 136) = sub_1C002E680;
      *(_DWORD *)v14 = 196752;
    }
    if ( v8 >= 4u )
    {
      v15 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v15 + 144) = sub_1C002DC00;
      *(_DWORD *)v15 = 262296;
    }
    if ( v8 >= 5u )
    {
      v16 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v16 + 152) = sub_1C002E8D0;
      *(_DWORD *)v16 = 327840;
    }
    if ( v8 >= 6u )
    {
      v17 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v17 + 160) = sub_1C002E4F0;
      *(_QWORD *)(v17 + 32) = sub_1C002DB10;
      *(_QWORD *)(v17 + 40) = sub_1C0018070;
      *(_QWORD *)(v17 + 168) = sub_1C0014BE0;
      *(_QWORD *)(v17 + 176) = sub_1C0014B60;
      *(_QWORD *)(v17 + 184) = sub_1C002DA50;
      *(_QWORD *)(v17 + 192) = sub_1C0016910;
      *(_QWORD *)(v17 + 200) = guard_check_icall_nop;
      *(_QWORD *)(v17 + 216) = sub_1C002DE30;
      *(_QWORD *)(v17 + 224) = sub_1C0014AE0;
      *(_QWORD *)(v17 + 240) = sub_1C001E080;
      *(_QWORD *)(v17 + 248) = sub_1C001A250;
      *(_QWORD *)(v17 + 256) = sub_1C00149B0;
      *(_QWORD *)(v17 + 208) = 0LL;
      *(_DWORD *)v17 = 393480;
    }
    if ( v8 >= 7u )
    {
      v18 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v18 + 264) = sub_1C0018110;
      *(_QWORD *)(v18 + 272) = sub_1C001F160;
      *(_QWORD *)(v18 + 280) = sub_1C002E800;
      *(_QWORD *)(v18 + 288) = sub_1C00147F0;
      *(_QWORD *)(v18 + 296) = sub_1C002E8A0;
      *(_DWORD *)v18 = 459056;
    }
    if ( v8 >= 8u )
    {
      v19 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v19 + 304) = sub_1C002DD30;
      *(_DWORD *)v19 = 524600;
    }
    if ( v8 >= 9u )
    {
      v20 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v20 + 312) = sub_1C002E970;
      *(_QWORD *)(v20 + 320) = sub_1C002E750;
      *(_DWORD *)v20 = 590152;
    }
    sub_1C002EF54(v10, 4);
    return 0LL;
  }
  return result;
}
