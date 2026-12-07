/*
 * XREFs of ??_GCBitmapLock@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBitmapLock@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CBitmapLock@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CBitmapLock *__fastcall CBitmapLock::`scalar deleting destructor'(CBitmapLock *this, char a2)
{
  CBitmapLock::~CBitmapLock(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CBitmapLock *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
