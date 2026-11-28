/*
 * XREFs of sub_1C0010754 @ 0x1C0010754
 * Callers:
 *     sub_1C00147F0 @ 0x1C00147F0 (sub_1C00147F0.c)
 *     sub_1C0016910 @ 0x1C0016910 (sub_1C0016910.c)
 *     sub_1C00170F0 @ 0x1C00170F0 (sub_1C00170F0.c)
 *     sub_1C0018070 @ 0x1C0018070 (sub_1C0018070.c)
 *     sub_1C0018110 @ 0x1C0018110 (sub_1C0018110.c)
 *     sub_1C001A020 @ 0x1C001A020 (sub_1C001A020.c)
 *     sub_1C002DB10 @ 0x1C002DB10 (sub_1C002DB10.c)
 *     sub_1C002E3F0 @ 0x1C002E3F0 (sub_1C002E3F0.c)
 *     sub_1C002E5F0 @ 0x1C002E5F0 (sub_1C002E5F0.c)
 *     sub_1C0041D60 @ 0x1C0041D60 (sub_1C0041D60.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C0010754(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 725709938;
  }
  result = PoFxActivateComponent(*(_QWORD *)(v1 + 6088), 0LL, 1LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24));
    v7 = *(_QWORD *)(v6 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 759264370;
  }
  return result;
}
