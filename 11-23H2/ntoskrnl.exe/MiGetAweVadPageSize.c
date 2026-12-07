/*
 * XREFs of MiGetAweVadPageSize
 * Callers:
 *     MiGetWorkingSetInfoList
 *     MiVadPageTableChargeLevel
 *     MmQueryVirtualMemory
 * Callees:
 *     MiGetAwePageSize
 *     MiGetAweViewPageSize
 *     MiLocateVadEvent
 */

__int64 __fastcall MiGetAweVadPageSize(__int64 a1)
{
  __int64 AweViewPageSize; // r8
  unsigned __int64 VadEvent; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rdx

  AweViewPageSize = 1LL;
  if ( (*(_DWORD *)(a1 + 48) & 0x6200000) != 0x4200000 )
  {
    VadEvent = MiLocateVadEvent(a1, 256);
    AweViewPageSize = MiGetAweViewPageSize(VadEvent + 8);
    if ( !AweViewPageSize )
    {
      v4 = *(_QWORD *)(v3 + 40);
      v5 = *(unsigned int *)(v4 + 8);
      if ( (v5 & 1) == 0 )
      {
        return MiGetAwePageSize(v4, v5, 0LL);
      }
    }
  }
  return AweViewPageSize;
}
