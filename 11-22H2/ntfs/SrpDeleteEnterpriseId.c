/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C003E818
 * Callers:
 *     EfsRefreshCache @ 0x1C01E0850 (EfsRefreshCache.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C02A4F50 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5DE0 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C02A6B40 (EfsFilePostCreate.c)
 *     EEL_FreeProcessInfo @ 0x1C02B2B08 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
