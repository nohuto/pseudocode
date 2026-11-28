/*
 * XREFs of sub_1C002D350 @ 0x1C002D350
 * Callers:
 *     sub_1C002D0BC @ 0x1C002D0BC (sub_1C002D0BC.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00157A4 @ 0x1C00157A4 (sub_1C00157A4.c)
 *     sub_1C002C740 @ 0x1C002C740 (sub_1C002C740.c)
 *     sub_1C002C814 @ 0x1C002C814 (sub_1C002C814.c)
 *     sub_1C002D4D4 @ 0x1C002D4D4 (sub_1C002D4D4.c)
 */

void __fastcall sub_1C002D350(__int64 a1, _QWORD **a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  ULONG_PTR v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // al
  int v11; // r15d
  char v12; // di
  char v13; // r14
  unsigned int v14; // esi
  char v15; // al
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax

  v2 = a1;
  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v4[1] != a2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *a2 = v5;
    v6 = (ULONG_PTR)(v4 - 45);
    v5[1] = a2;
    v7 = *(_QWORD *)(v2 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 728064626;
      *(_QWORD *)(v8 + 8) = v6;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
    }
    sub_1C00117B0((ULONG_PTR)(v4 - 45), *(_DWORD *)(v6 + 16), 0x50456368u);
    *v4 = 0LL;
    v9 = *(_QWORD *)(v6 + 496);
    *(_QWORD *)(v6 + 368) = 0LL;
    v10 = sub_1C002C740(v9);
    v11 = *(unsigned __int8 *)(v9 + 46);
    v12 = v10;
    v13 = *(_BYTE *)(v9 + 44);
    v14 = (unsigned __int16)*(_DWORD *)(v9 + 40);
    v15 = sub_1C002C814(v9);
    v16 = *(_DWORD *)(v6 + 32);
    *(_BYTE *)(v6 + 484) = v15;
    v17 = v16;
    v18 = v16 | 0x80;
    *(_BYTE *)(v6 + 485) = v12;
    v19 = v17 & 0xFFFFFF7F;
    if ( v14 < 0x243 )
      v18 = v19;
    *(_DWORD *)(v6 + 32) = v18;
    v2 = a1;
    *(_BYTE *)(v6 + 430) = v13;
    *(_DWORD *)(v6 + 440) = v11;
    *(_DWORD *)(v6 + 436) = 8 * v14;
    *(_DWORD *)(v6 + 492) = sub_1C002D4D4(a1, v6);
    sub_1C00157A4(a1, v6, 19);
  }
}
