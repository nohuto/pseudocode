/*
 * XREFs of ?Create@CCompositionSwapchainBuffer@@SAJ_N0PEAUFlipManagerObject@@_KPEAPEAV1@@Z
 * Callers:
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@PEAUFlipManagerObject@@@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@PEAUFlipManagerObject@@@Z
 * Callees:
 *     ??0CFlipExBuffer@@IEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@CCompositionSwapchainBuffer@@AEAAJ_N0PEAUFlipManagerObject@@_K@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CCompositionSwapchainBuffer::Create(
        unsigned __int8 a1,
        char a2,
        struct FlipManagerObject *a3,
        unsigned __int64 a4,
        struct CCompositionSwapchainBuffer **a5)
{
  CFlipExBuffer *v9; // rax
  CCompositionSwapchainBuffer *v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  v9 = (CFlipExBuffer *)operator new[](0x2E8uLL, 0x624D5343u, POOL_FLAG_PAGED);
  v10 = v9;
  if ( v9 )
  {
    CFlipExBuffer::CFlipExBuffer(v9);
    *(_QWORD *)v10 = &CCompositionSwapchainBuffer::`vftable';
    v11 = CCompositionSwapchainBuffer::Initialize(v10, a1, a2, a3, a4);
    if ( v11 < 0 )
    {
      (**(void (__fastcall ***)(CCompositionSwapchainBuffer *, __int64))v10)(v10, 1LL);
    }
    else
    {
      *a5 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v11;
}
