/*
 * XREFs of ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 * Callees:
 *     ?SetClipRectangle@CWindowBorder@@AEAAXPEAVCRectangleGeometryProxy@@AEBUtagRECT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWindowBorder::SetBorderRect(CWindowBorder *this, const struct tagRECT *a2)
{
  __int64 v4; // rcx
  LONG left; // eax
  LONG top; // edx
  __int64 v7; // rdx

  *((struct tagRECT *)this + 19) = *a2;
  v4 = *((_QWORD *)this + 31);
  if ( v4 )
  {
    left = a2->left;
    top = a2->top;
    if ( left != *(_DWORD *)(v4 + 120) || top != *(_DWORD *)(v4 + 124) )
    {
      *(_QWORD *)(v4 + 120) = __PAIR64__(top, left);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 8LL);
    }
    v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 31) + 16LL) + 16LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 16) + 304LL))(
      *(_QWORD *)(v7 + 16),
      *(unsigned int *)(v7 + 24));
    CWindowBorder::SetClipRectangle(this, *((struct CRectangleGeometryProxy **)this + 33), a2);
  }
}
