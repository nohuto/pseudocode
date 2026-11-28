/*
 * XREFs of ?AddRef@CSimpleUICommandWithBackgroundColor@@UEAAKXZ @ 0x1800E5160
 * Callers:
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ @ 0x18016C2D0 (-AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommand@@WDI@EAAKXZ @ 0x18016C6B0 (-AddRef@COpenWithUICommand@@WDI@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommand@@WEA@EAAKXZ @ 0x18016C6D0 (-AddRef@COpenWithUICommand@@WEA@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ @ 0x18016C6F0 (-AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleUICommandWithBackgroundColor::AddRef(CSimpleUICommandWithBackgroundColor *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 13);
}
