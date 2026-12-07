/*
 * XREFs of ??_ECIconicBitmapRegistry@@UEAAPEAXI@Z
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ??1CIconicBitmapRegistry@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CIconicBitmapRegistry *__fastcall CIconicBitmapRegistry::`vector deleting destructor'(
        CIconicBitmapRegistry *this,
        char a2)
{
  CIconicBitmapRegistry::~CIconicBitmapRegistry(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CIconicBitmapRegistry *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
