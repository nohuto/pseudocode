/*
 * XREFs of ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z
 */

__int64 __fastcall CShellFolderView::GetTypeInfo(CShellFolderView *this, int a2, __int16 a3, struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CShellFolderView *)((char *)this + 64), a2, a3, a4);
}
