/*
 * XREFs of sub_1800BB810 @ 0x1800BB810
 * Callers:
 *     sub_1800E2F98 @ 0x1800E2F98 (sub_1800E2F98.c)
 * Callees:
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_18006CD48 @ 0x18006CD48 (sub_18006CD48.c)
 *     sub_1800D6BB4 @ 0x1800D6BB4 (sub_1800D6BB4.c)
 *     sub_1800D82C4 @ 0x1800D82C4 (sub_1800D82C4.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E6954 @ 0x1800E6954 (sub_1800E6954.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800BB810(int a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int a5, _OWORD *a6)
{
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)sub_18006CD48((__int64)a6) < 0 )
    sub_18013A374(v9);
  sub_1800D6BB4(&v17);
  v10 = v17;
  *(_OWORD *)(v17 + 12) = *a6;
  *(_DWORD *)(v10 + 8) = a1;
  *(_BYTE *)(v10 + 4) = 1;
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
  v12 = a3[1];
  if ( a3[2] < v12 )
    goto LABEL_8;
  v13 = 2 * v12;
  if ( !v12 )
    v13 = 10LL;
  if ( (unsigned __int8)sub_1800E6954(a3, v13) )
  {
LABEL_8:
    v14 = a3[2];
    v15 = *a3;
    v17 = 0LL;
    *(_QWORD *)(v15 + 8 * v14) = v10;
    ++a3[2];
  }
  sub_1800D82C4(&v17);
  return v10;
}
