/*
 * XREFs of ?_CanOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18052D930
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x1804DDE38 (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_CanOpenRemotePrinters(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = 2;
  if ( (unsigned int)CNetFolderUI::GetResourceDisplayType((CNetFolderUI *)a1[10].lpVtbl) == 2 )
    *a4 = 0;
  return 0LL;
}
