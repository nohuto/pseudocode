/*
 * XREFs of sub_180445A38 @ 0x180445A38
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180445A38(
        CCommandFolder *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  char v5; // of

  if ( !v5 )
    JUMPOUT(0x180445A9DLL);
  return CCommandFolder::BindToStorage(a1, a2, a3, a4, a5);
}
