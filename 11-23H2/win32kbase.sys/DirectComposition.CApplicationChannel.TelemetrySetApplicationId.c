/*
 * XREFs of ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 * Callers:
 *     NtDCompositionTelemetrySetApplicationId
 * Callees:
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall DirectComposition::CApplicationChannel::TelemetrySetApplicationId(
        DirectComposition::CApplicationChannel *this,
        unsigned __int16 *a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v4; // rcx
  char *v5; // rdx
  unsigned __int64 v6; // rdi
  char *Quota; // rax
  unsigned __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( (int)StringCchLengthW(a2, 0x97uLL, &v9) < 0 )
  {
    return 3221225485LL;
  }
  v5 = (char *)*((_QWORD *)this + 335);
  if ( v5 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
  }
  v6 = v9;
  Quota = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(v4, 260LL, 2 * v9 + 2, 0x66624344u);
  *((_QWORD *)this + 335) = Quota;
  if ( !Quota )
  {
    return 3221225495LL;
  }
  StringCchCopyW(Quota, v6 + 1, (char *)a2);
  *((_BYTE *)this + 240) |= 0x80u;
  return 0LL;
}
