/*
 * XREFs of CreateInfoTipFromItem
 * Callers:
 *     <none>
 * Callees:
 *     CreateInfoTipFromItem2
 */

__int64 __fastcall CreateInfoTipFromItem(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        char *a3,
        IID *riid,
        void **ppv)
{
  return CreateInfoTipFromItem2(a1, a2, 0LL, a3, riid, ppv);
}
