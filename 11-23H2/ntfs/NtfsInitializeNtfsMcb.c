/*
 * XREFs of NtfsInitializeNtfsMcb @ 0x1C001C738
 * Callers:
 *     NtfsMoveMcb @ 0x1C005713C (NtfsMoveMcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FCC (NtfsCreatePrerestartScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4EA8 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int64 __fastcall NtfsInitializeNtfsMcb(__int64 a1, __int64 a2, _QWORD *a3, __int16 a4, __int16 a5)
{
  __int64 result; // rax

  memset(a3, 0, 0x60uLL);
  *(_WORD *)(a1 + 10) = a5;
  *(_DWORD *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = a2;
  *(_WORD *)(a1 + 8) = a4;
  *(_QWORD *)(a1 + 24) = a3;
  result = ExInitializeAutoExpandPushLock(a1 + 32);
  *a3 = 0LL;
  a3[1] = -1LL;
  return result;
}
