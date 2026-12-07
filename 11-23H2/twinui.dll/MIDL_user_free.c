/*
 * XREFs of MIDL_user_free
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  operator delete((__int64)a1);
}
