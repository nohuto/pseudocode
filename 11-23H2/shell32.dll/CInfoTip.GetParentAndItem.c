/*
 * XREFs of ?GetParentAndItem@CInfoTip@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoTip::GetParentAndItem(
        CInfoTip *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  return 2147500033LL;
}
