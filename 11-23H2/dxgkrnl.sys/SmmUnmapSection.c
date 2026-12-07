/*
 * XREFs of SmmUnmapSection
 * Callers:
 *     ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall SmmUnmapSection(PVOID a1, __int64 a2)
{
  __int64 CurrentProcess; // rax
  int v4; // eax

  if ( a1 > MmHighestUserAddress )
  {
    v4 = MmUnmapViewInSystemSpace(a1);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(a1, a2);
    v4 = MmUnmapViewOfSection(CurrentProcess, (__int64)a1);
  }
  if ( v4 < 0 )
  {
    WdLogSingleEntry1(1LL, 184LL);
    LOBYTE(v4) = DxgkLogInternalTriageEvent(
                   0LL,
                   262146LL,
                   0xFFFFFFFFLL,
                   L"(((NTSTATUS)(Status)) >= 0)",
                   184LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL);
  }
  return v4;
}
