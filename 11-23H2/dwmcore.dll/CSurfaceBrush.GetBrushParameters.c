/*
 * XREFs of ?GetBrushParameters@CSurfaceBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSurfaceBrush::GetBrushParameters(CSurfaceBrush *this, struct CBrushDrawListGenerator *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, CSurfaceBrush *, struct CBrushDrawListGenerator *))(**((_QWORD **)this + 14)
                                                                                              + 80LL))(
           *((_QWORD *)this + 14),
           this,
           a2);
}
