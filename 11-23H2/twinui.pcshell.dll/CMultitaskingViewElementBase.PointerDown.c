/*
 * XREFs of ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 * Callers:
 *     ?PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 * Callees:
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CMultitaskingViewElementBase::PointerDown(__int64 a1, unsigned int a2, struct tagPOINT *a3)
{
  char v6; // cl
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64); // rbx
  __int64 v9; // rax
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  CMultitaskingViewElementBase::_PointerMove((CMultitaskingViewElementBase *)a1, a3);
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 100) )
  {
    *(_DWORD *)(a1 + 100) = a2;
    *(_OWORD *)(a1 + 104) = *(_OWORD *)&a3->x;
    *(_DWORD *)(a1 + 120) = a3[2].x;
    if ( *(_QWORD *)(a1 + 136) )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
        (__int64 *)(a1 + 128),
        (__int64 *)(a1 + 136));
      v7 = *(_QWORD *)(a1 + 128);
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 192LL);
      v9 = CMultitaskingViewElementBase::_MapArgumentsToChild(a1, (__int64)v11, (__int64 *)a3);
      return v8(v7, a2, v9);
    }
  }
  return v6;
}
