/*
 * XREFs of sub_1800D7A34 @ 0x1800D7A34
 * Callers:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E3050 @ 0x1800E3050 (sub_1800E3050.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D7A34(__int64 a1)
{
  __int64 result; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 28) = 0;
  PerformanceCounter.QuadPart = 0LL;
  *(_DWORD *)(a1 + 16) = 14400000;
  *(_DWORD *)(a1 + 20) = 86400000;
  *(_DWORD *)(a1 + 24) = 604800000;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  PerformanceFrequency.QuadPart = 0LL;
  *(LARGE_INTEGER *)a1 = PerformanceCounter;
  RtlQueryPerformanceFrequency(&PerformanceFrequency);
  result = a1;
  *(_QWORD *)(a1 + 8) = PerformanceFrequency.QuadPart / 1000;
  return result;
}
