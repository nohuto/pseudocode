/*
 * XREFs of ??0DragAndDropArgs@@QEAA@W4DragEffects@@PEAUIUnknown@@M@Z
 * Callers:
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 */

__int64 __fastcall DragAndDropArgs::DragAndDropArgs(__int64 a1, int a2, __int64 a3, float a4)
{
  IUnknown *v5; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  v5 = (IUnknown *)(a1 + 8);
  v5->lpVtbl = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v5, (IUnknown *)a3);
  *(float *)(a1 + 20) = a4;
  result = a1;
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
