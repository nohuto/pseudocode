/*
 * XREFs of ??_ECLegacyNonClientBackground@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLegacyNonClientBackground@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CLegacyNonClientBackground *__fastcall CLegacyNonClientBackground::`vector deleting destructor'(
        CLegacyNonClientBackground *this,
        char a2)
{
  CLegacyNonClientBackground::~CLegacyNonClientBackground(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CLegacyNonClientBackground *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
