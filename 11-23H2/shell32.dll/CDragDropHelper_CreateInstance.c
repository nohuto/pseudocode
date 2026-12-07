/*
 * XREFs of CDragDropHelper_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitDragHelper@@YAHXZ
 */

HRESULT __fastcall CDragDropHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  if ( (unsigned int)_InitDragHelper() )
  {
    return QISearch(g_pdiDragImages, &stru_1806DFA00, a2, a3);
  }
  else
  {
    return -2147024882;
  }
}
