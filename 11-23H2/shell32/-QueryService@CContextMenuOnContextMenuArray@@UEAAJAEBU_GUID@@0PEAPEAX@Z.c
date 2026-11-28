/*
 * XREFs of ?QueryService@CContextMenuOnContextMenuArray@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180645960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnContextMenuArray::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = -2147467263;
  if ( *((_DWORD *)this + 2) )
    return IUnknown_QueryService(this[5], a2, a3, a4);
  return result;
}
