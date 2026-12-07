/*
 * XREFs of ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z
 */

__int64 __fastcall CFolderItemVerb::GetTypeInfo(CFolderItemVerb *this, int a2, __int16 a3, struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CFolderItemVerb *)((char *)this + 24), a2, a3, a4);
}
