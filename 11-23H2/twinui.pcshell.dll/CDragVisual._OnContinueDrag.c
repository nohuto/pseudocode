/*
 * XREFs of ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 * Callers:
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callees:
 *     ??$As@UITabletModeInputCallback@@@?$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDragVisual::_OnContinueDrag(CDragVisual *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 **v5; // rax
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v9; // [rsp+50h] [rbp+18h] BYREF
  tagPOINT v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = a3;
  v8 = 0LL;
  v5 = (__int64 **)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v8, &v10);
  v6 = Microsoft::WRL::ComPtr<IDragVisualHost>::As<ITabletModeInputCallback>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17,
         *v5);
  if ( v6 >= 0 )
  {
    Geometry::CPoint::ClientToScreen(&v10, *((HWND *)this + 19), (LONG *)&v9);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT *))(*(_QWORD *)v8 + 32LL))(v8, a2, &v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v8);
  return (unsigned int)v6;
}
