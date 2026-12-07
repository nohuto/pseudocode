/*
 * XREFs of ?HitTest@CVirtualDesktopBarElement@@UEAA_NAEBUCPoint@Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CVirtualDesktopBarElement::HitTest(CVirtualDesktopBarElement *this, const struct Geometry::CPoint *a2)
{
  char v2; // bl
  char v4; // di
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v7) = 0;
  v4 = 0;
  if ( Geometry::CRect::Contains((CVirtualDesktopBarElement *)((char *)this + 56), (const struct tagPOINT *)a2) )
  {
    if ( !*(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 40LL))(*((_QWORD *)this + 92))
      || (v4 = 1, *CMultitaskingViewElementBase::_HitTestChildren(this, &v7, (__int64 *)a2)) )
    {
      v2 = 1;
    }
  }
  if ( (v4 & 1) != 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v7);
  }
  return v2;
}
