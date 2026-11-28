/*
 * XREFs of sub_1801506C0 @ 0x1801506C0
 * Callers:
 *     PssWalkSnapshot @ 0x180001AD0 (PssWalkSnapshot.c)
 * Callees:
 *     sub_180001F08 @ 0x180001F08 (sub_180001F08.c)
 */

__int64 __fastcall sub_1801506C0(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 32);
  v2 = sub_180001F08(*(_DWORD *)(a2 + 40));
  *(_DWORD *)(v3 + 32) = v2;
  v5 = sub_180001F08(*(_DWORD *)(v4 + 44));
  *(_DWORD *)(v6 + 36) = v5;
  *(_QWORD *)(v6 + 40) = *(_QWORD *)(v7 + 48);
  *(_WORD *)(v6 + 48) = *(_WORD *)(v7 + 56);
  *(_QWORD *)(v6 + 52) = *(_QWORD *)(v7 + 72);
  *(_QWORD *)(v6 + 60) = *(_QWORD *)(v7 + 80);
  *(_QWORD *)(v6 + 68) = *(_QWORD *)(v7 + 88);
  *(_QWORD *)(v6 + 76) = *(_QWORD *)(v7 + 96);
  *(_QWORD *)(v6 + 88) = *(_QWORD *)(v7 + 104);
  *(_QWORD *)(v6 + 96) = *(_QWORD *)(v7 + 112);
  *(_DWORD *)(v6 + 104) |= *(_WORD *)(v7 + 122) & 1;
  *(_WORD *)(v6 + 108) = *(_WORD *)(v7 + 120);
  *(_WORD *)(v6 + 110) = *(_WORD *)(v7 + 122) >> 1;
  result = *(_QWORD *)(v7 + 128);
  *(_QWORD *)(v6 + 112) = result;
  return result;
}
