/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C003E858
 * Callers:
 *     EfsRefreshCache @ 0x1C01E0820 (EfsRefreshCache.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C02A4DB0 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C02A69A0 (EfsFilePostCreate.c)
 *     EEL_FreeProcessInfo @ 0x1C02B2968 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
