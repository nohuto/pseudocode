/*
 * XREFs of ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 * Callers:
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 *     Win32UAFMAllocPagedLookasideList
 *     Win32UAFMAllocPoolWithPriority
 *     Win32UAFMAllocPoolWithQuota
 *     Win32UAFMAllocPoolWithQuotaZInit
 * Callees:
 *     <none>
 */

__int64 __fastcall NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(__int64 a1)
{
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFEEuLL )
  {
    return 0LL;
  }
  else
  {
    return a1 + 16;
  }
}
