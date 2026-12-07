/*
 * XREFs of MIDL_user_free
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z
 */

// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  operator delete[](a1);
}
