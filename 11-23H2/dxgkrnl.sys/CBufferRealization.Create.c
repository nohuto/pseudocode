/*
 * XREFs of ?Create@CBufferRealization@@SAJAEBUCSM_REALIZATION_INFO@@_NPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CCompositionBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ?Initialize@CFlipExBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_N@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@PEAUFlipManagerObject@@@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@PEAUFlipManagerObject@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@CBufferRealization@@IEAAJ_N@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CBufferRealization::Create(
        const struct CSM_REALIZATION_INFO *a1,
        char a2,
        struct CBufferRealization **a3)
{
  signed int v6; // edi
  char *v7; // rbx
  __int64 v8; // xmm0_8

  *a3 = 0LL;
  v6 = -1073741811;
  if ( *(_DWORD *)a1 != 1 )
  {
    if ( *(_DWORD *)a1 == 2 || (unsigned int)(*(_DWORD *)a1 - 3) <= 1 )
    {
      v6 = *((_QWORD *)a1 + 1) == 0LL ? 0xC000000D : 0;
    }
LABEL_4:
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_5;
  }
  if ( !*((_QWORD *)a1 + 1) )
  {
    goto LABEL_4;
  }
LABEL_5:
  v7 = (char *)operator new[](0x58uLL, 0x724D5343u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    *(_QWORD *)v7 = &CBufferRealization::`vftable';
    *(_OWORD *)(v7 + 24) = *(_OWORD *)a1;
    *(_OWORD *)(v7 + 40) = *((_OWORD *)a1 + 1);
    v8 = *((_QWORD *)a1 + 4);
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_DWORD *)v7 + 20) = 0;
    *((_QWORD *)v7 + 7) = v8;
    v6 = CBufferRealization::Initialize((PVOID *)v7, a2);
    if ( v6 < 0 )
    {
      (**(void (__fastcall ***)(PVOID, __int64))v7)(v7, 1LL);
    }
    else
    {
      *a3 = (struct CBufferRealization *)v7;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
