/*
 * XREFs of ?Release@COpenWithUICommand@@UEAAKXZ @ 0x180112000
 * Callers:
 *     ?Release@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ @ 0x18016D380 (-Release@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ.c)
 *     ?Release@COpenWithUICommand@@WDI@EAAKXZ @ 0x18016D3A0 (-Release@COpenWithUICommand@@WDI@EAAKXZ.c)
 *     ?Release@COpenWithUICommandWithPackageFullName@@WEA@EAAKXZ @ 0x18016D3C0 (-Release@COpenWithUICommandWithPackageFullName@@WEA@EAAKXZ.c)
 *     ?Release@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ @ 0x18016D3E0 (-Release@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall COpenWithUICommand::Release(COpenWithUICommand *this)
{
  return CSimpleUICommand::Release(this);
}
