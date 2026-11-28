/*
 * XREFs of NtfsVerifyAndFixScb @ 0x1C02618D8
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixScb(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 248) == 32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A37C0);
    *(_DWORD *)(a4[5] + 24) = 5104;
    a4[12] |= 0x80000uLL;
    *(_QWORD *)(a3 + 112) |= 0x60uLL;
    NtfsRepairRedirect((__int64)a1, a3, a4, 0);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
}
