/*
 * XREFs of MIDL_user_free
 * Callers:
 *     ??_V@YAXPEAX_K@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  operator delete(a1);
}
