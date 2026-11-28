/*
 * XREFs of ?_CanOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1805C5070
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x1801D4EA6 (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_CanOpenRemotePrinters(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = 2;
  if ( (unsigned int)CNetFolderUI::GetResourceDisplayType((CNetFolderUI *)a1[11].lpVtbl) == 2 )
    *a4 = 0;
  return 0LL;
}
