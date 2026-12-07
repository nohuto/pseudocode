/*
 * XREFs of ?GetCpuManager@@YAJPEAPEAVCpuManager@@@Z
 * Callers:
 *     ?AddToCpuManager@GraphStreamingResourceManager@@UEAAJ_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCpuManager(struct CpuManager **a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1400D07B8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1400D07B8 + 8LL))(qword_1400D07B8);
    *a1 = (struct CpuManager *)qword_1400D07B8;
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return v2;
}
