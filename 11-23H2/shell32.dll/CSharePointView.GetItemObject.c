/*
 * XREFs of ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 *     DPA_GetPtr
 *     SHGetUIObjectOf
 */

__int64 __fastcall CSharePointView::GetItemObject(HDPA *this, __int64 a2, struct _GUID *a3, void **a4)
{
  __int64 result; // rax
  const ITEMIDLIST *Ptr; // rax
  __int64 v9; // rdx

  *a4 = 0LL;
  result = CSharePointView::_CacheItemIDFromSelection((CSharePointView *)this);
  if ( (int)result >= 0 )
  {
    Ptr = (const ITEMIDLIST *)DPA_GetPtr(this[238], *((int *)this + 470));
    return SHGetUIObjectOf(Ptr, v9, a3, a4);
  }
  return result;
}
