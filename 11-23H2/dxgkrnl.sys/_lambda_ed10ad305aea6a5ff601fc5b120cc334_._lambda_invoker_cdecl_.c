/*
 * XREFs of _lambda_ed10ad305aea6a5ff601fc5b120cc334_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkRedrawCursorForPostCompositon
 */

void __fastcall lambda_ed10ad305aea6a5ff601fc5b120cc334_::_lambda_invoker_cdecl_(DXGADAPTER_REFERENCE *this)
{
  DxgkRedrawCursorForPostCompositon(*(DXGADAPTER **)this, *((_DWORD *)this + 4));
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)this, 0LL);
  operator delete(this);
}
