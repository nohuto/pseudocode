/*
 * XREFs of ??_ECCompressedSourceBitmap@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECCompressedSourceBitmap@@OHA@EAAPEAXI@Z
 * Callees:
 *     ??1CCompressedSourceBitmap@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_RTL_CRITICAL_SECTION *__fastcall CCompressedSourceBitmap::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  CCompressedSourceBitmap::~CCompressedSourceBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, _RTL_CRITICAL_SECTION *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
