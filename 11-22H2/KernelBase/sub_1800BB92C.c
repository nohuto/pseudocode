/*
 * XREFs of sub_1800BB92C @ 0x1800BB92C
 * Callers:
 *     sub_1800E2E8C @ 0x1800E2E8C (sub_1800E2E8C.c)
 * Callees:
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_18006CD48 @ 0x18006CD48 (sub_18006CD48.c)
 *     sub_1800D6C40 @ 0x1800D6C40 (sub_1800D6C40.c)
 *     sub_1800D82F0 @ 0x1800D82F0 (sub_1800D82F0.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E659C @ 0x1800E659C (sub_1800E659C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800BB92C(int a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, _OWORD *a6)
{
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)sub_18006CD48((__int64)a6) < 0 )
    sub_18013A374(v9);
  sub_1800D6C40(&v13);
  v10 = v13;
  *(_OWORD *)(v13 + 12) = *a6;
  *(_DWORD *)(v10 + 8) = a1;
  *(_BYTE *)(v10 + 4) = 2;
  v11 = (_QWORD *)sub_1800E59E8(P, a4, a5, v10 + 60);
  sub_1800681E8((_QWORD *)(v10 + 48), v11);
  if ( P[0] )
    sub_1800E7764(P[0]);
  *(_DWORD *)v10 = 1;
  *(_DWORD *)(v10 + 56) = 1;
  *(_DWORD *)(v10 + 40) = a5;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *(LARGE_INTEGER *)(v10 + 32) = PerformanceCounter;
  sub_1800E659C(a3, &v13);
  sub_1800D82F0(&v13);
  return v10;
}
