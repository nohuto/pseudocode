/*
 * XREFs of ?CopyFromPtr@IFxMemory@@QEAAJPEAU_WDFMEMORY_OFFSET@@PEAX_K0@Z
 * Callers:
 *     imp_WdfMemoryCopyFromBuffer
 * Callees:
 *     ?_CopyPtrToPtr@IFxMemory@@KAJPEAX_KPEAU_WDFMEMORY_OFFSET@@012@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 */

__int64 __fastcall IFxMemory::CopyFromPtr(
        IFxMemory *this,
        _WDFMEMORY_OFFSET *DestinationOffsets,
        char *SourceBuffer,
        unsigned __int64 SourceBufferLength,
        _WDFMEMORY_OFFSET *SourceOffsets)
{
  _FX_DRIVER_GLOBALS *v9; // rbx
  bool v10; // zf
  IFxMemory_vtbl *v11; // rax
  WDFMEMORY__ *_a1; // rax
  size_t v14; // rbx
  char *v15; // rax

  v9 = this->GetDriverGlobals(this);
  v10 = (((__int64 (__fastcall *)(IFxMemory *))this->GetFlags)(this) & 1) == 0;
  v11 = this->__vftable;
  if ( v10 )
  {
    v14 = v11->GetBufferSize(this);
    v15 = (char *)this->GetBuffer(this);
    return IFxMemory::_CopyPtrToPtr(SourceBuffer, SourceBufferLength, SourceOffsets, v15, v14, DestinationOffsets);
  }
  else
  {
    _a1 = v11->GetHandle(this);
    WPP_IFR_SF_q(v9, 2u, 0x12u, 0xAu, WPP_FxMemoryObject_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(v9);
    return 3221225477LL;
  }
}
