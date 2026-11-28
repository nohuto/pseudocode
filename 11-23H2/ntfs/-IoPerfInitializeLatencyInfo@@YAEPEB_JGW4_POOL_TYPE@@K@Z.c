/*
 * XREFs of ?IoPerfInitializeLatencyInfo@@YAEPEB_JGW4_POOL_TYPE@@K@Z @ 0x1C02B510C
 * Callers:
 *     IoPerfInitialize @ 0x1C02B522C (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IoPerfInitializeLatencyInfo(const __int64 *a1, __int64 a2, enum _POOL_TYPE a3)
{
  unsigned __int16 v3; // bx
  PVOID PoolWithTag; // rax
  __int64 v5; // r8
  unsigned __int8 result; // al
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  qword_1C00ACE90 = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(a3 | 0x400), 0x80uLL, 0x4F49744Eu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1540, 0x80uLL, 0x4F49744Eu);
  IoPerfLatencyLevels = (__int64)PoolWithTag;
  if ( !qword_1C00ACE90 || !PoolWithTag )
    return 0;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  qword_1C00ACEE0 = PerformanceFrequency.QuadPart;
  do
  {
    v5 = v3++;
    *(_QWORD *)(qword_1C00ACE90 + 8 * v5) = DefaultIoPerfLatencyLevelsNs[v5];
    *(_QWORD *)(IoPerfLatencyLevels + 8 * v5) = DefaultIoPerfLatencyLevelsNs[v5] * qword_1C00ACEE0 / 1000000000;
  }
  while ( v3 < 0xFu );
  result = 1;
  *(_QWORD *)(IoPerfLatencyLevels + 120) = 0x7FFFFFFFFFFFFFFFLL;
  word_1C00ACE88 = 16;
  dword_1C00ACE8C = 15;
  return result;
}
