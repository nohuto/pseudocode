/*
 * XREFs of ?AddRef@CSimpleUICommandWithBackgroundColor@@UEAAKXZ
 * Callers:
 *     ?AddRef@COpenWithUICommand@@WDI@EAAKXZ
 *     ?AddRef@COpenWithUICommand@@WEA@EAAKXZ
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleUICommandWithBackgroundColor::AddRef(CSimpleUICommandWithBackgroundColor *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 13);
}
