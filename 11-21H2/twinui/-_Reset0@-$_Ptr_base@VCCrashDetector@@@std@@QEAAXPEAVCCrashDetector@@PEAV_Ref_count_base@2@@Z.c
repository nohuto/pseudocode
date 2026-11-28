/*
 * XREFs of ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x1801949D4
 * Callers:
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x1801902EC (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ??0?$shared_ptr@VCCrashDetector@@@std@@QEAA@AEBV01@@Z @ 0x180190490 (--0-$shared_ptr@VCCrashDetector@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<CCrashDetector>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
