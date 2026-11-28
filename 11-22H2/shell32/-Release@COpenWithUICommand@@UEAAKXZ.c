/*
 * XREFs of ?Release@COpenWithUICommand@@UEAAKXZ @ 0x1801105F0
 * Callers:
 *     ?Release@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ @ 0x18016CE30 (-Release@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ.c)
 *     ?Release@COpenWithUICommand@@WDI@EAAKXZ @ 0x18016CE50 (-Release@COpenWithUICommand@@WDI@EAAKXZ.c)
 *     ?Release@COpenWithUICommandWithPackageFullName@@WEA@EAAKXZ @ 0x18016CE70 (-Release@COpenWithUICommandWithPackageFullName@@WEA@EAAKXZ.c)
 *     ?Release@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ @ 0x18016CE90 (-Release@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall COpenWithUICommand::Release(COpenWithUICommand *this)
{
  return CSimpleUICommand::Release(this);
}
