/*
 * XREFs of ?AddRef@CSimpleUICommandWithBackgroundColor@@UEAAKXZ @ 0x1800E5450
 * Callers:
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ @ 0x18016C820 (-AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommand@@WDI@EAAKXZ @ 0x18016CC00 (-AddRef@COpenWithUICommand@@WDI@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommand@@WEA@EAAKXZ @ 0x18016CC20 (-AddRef@COpenWithUICommand@@WEA@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ @ 0x18016CC40 (-AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleUICommandWithBackgroundColor::AddRef(CSimpleUICommandWithBackgroundColor *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 13);
}
