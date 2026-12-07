/*
 * XREFs of ??_GCDWriteText@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDWriteText@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CDWriteText *__fastcall CDWriteText::`scalar deleting destructor'(CDWriteText *this, char a2)
{
  CDWriteText::~CDWriteText(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CDWriteText *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
