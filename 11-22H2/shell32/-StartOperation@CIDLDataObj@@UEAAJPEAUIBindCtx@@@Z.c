/*
 * XREFs of ?StartOperation@CIDLDataObj@@UEAAJPEAUIBindCtx@@@Z @ 0x1800E4F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::StartOperation(CIDLDataObj *this, struct IBindCtx *a2)
{
  *((_BYTE *)this + 57) = 1;
  return 0LL;
}
