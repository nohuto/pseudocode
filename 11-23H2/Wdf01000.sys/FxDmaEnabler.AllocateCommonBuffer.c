/*
 * XREFs of ?AllocateCommonBuffer@FxDmaEnabler@@QEAAX_KPEAPEAXPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?AllocateCommonBuffer@FxCommonBuffer@@QEAAJ_K@Z
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_qi
 */

void __fastcall FxDmaEnabler::AllocateCommonBuffer(
        FxDmaEnabler *this,
        unsigned __int64 Length,
        void **BufferVA,
        _LARGE_INTEGER *BufferPA)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  _LARGE_INTEGER *v5; // r10
  const void *ObjectHandleUnchecked; // rax
  __int64 level; // rdx
  unsigned int v8; // r8d

  m_Globals = this->m_Globals;
  *BufferVA = 0LL;
  v5 = BufferPA;
  BufferPA->QuadPart = 0LL;
  if ( Length > 0xFFFFFFFF )
  {
    ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_qi(m_Globals, level, v8, 0x1Cu, WPP_FxDmaEnabler_cpp_Traceguids, ObjectHandleUnchecked, level);
    FxVerifierDbgBreakPoint(m_Globals);
  }
  else
  {
    LOBYTE(BufferPA) = 1;
    *BufferVA = this->m_SimplexAdapterInfo.AdapterObject->DmaOperations->AllocateCommonBuffer(
                  this->m_SimplexAdapterInfo.AdapterObject,
                  Length,
                  v5,
                  BufferPA);
  }
}
