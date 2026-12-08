/*
 * XREFs of RtlpConvertFunctionEntry
 * Callers:
 *     CcInitializeBcbProfiler
 *     KiLockExtendedServiceTable
 *     KiLockServiceTable
 *     RtlIsSpecialUnwind
 *     RtlLookupFunctionEntry
 *     RtlMarkExceptionHandlingPages
 *     sub_140B1B730
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall RtlpConvertFunctionEntry(PRUNTIME_FUNCTION a1, unsigned __int64 a2)
{
  __int64 UnwindInfoAddress; // rax

  if ( a1 )
  {
    UnwindInfoAddress = a1->UnwindInfoAddress;
    if ( (UnwindInfoAddress & 1) != 0 )
    {
      a1 = (PRUNTIME_FUNCTION)(UnwindInfoAddress + a2 - 1);
      if ( a2 <= 0x7FFFFFFEFFFFLL && ((unsigned __int8)a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
  }
  return (__int64)a1;
}
