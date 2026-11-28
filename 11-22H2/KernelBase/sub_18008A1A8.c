/*
 * XREFs of sub_18008A1A8 @ 0x18008A1A8
 * Callers:
 *     sub_18000A04C @ 0x18000A04C (sub_18000A04C.c)
 *     sub_1800EAB08 @ 0x1800EAB08 (sub_1800EAB08.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

void __fastcall sub_18008A1A8(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *(volatile signed __int32 **)a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *(volatile signed __int32 **)a1;
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, (PVOID)v3);
    }
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
