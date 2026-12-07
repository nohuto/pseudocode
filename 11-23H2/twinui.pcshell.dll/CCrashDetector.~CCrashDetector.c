/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCCrashDetector@@U?$default_delete@VCCrashDetector@@@std@@@std@@QEAA@XZ
 *     ??1CApplicationFrameService@@UEAA@XZ
 *     _lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()
 *     _lambda_b1ccbe0050df59b1c7585372b6aa23ae_::operator()
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  char *v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  if ( *((_QWORD *)this + 2) )
  {
    CCrashDetector::StopMonitoring(this);
  }
  v2 = (char *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
  }
  v3 = *(void (__fastcall ****)(_QWORD, __int64))this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
  {
    (**v3)(v3, 1LL);
  }
}
