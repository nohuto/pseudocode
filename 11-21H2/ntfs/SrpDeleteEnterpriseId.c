/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C003CB20
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C02977F0 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02985F8 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C0299210 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C029C680 (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C02A42E8 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
