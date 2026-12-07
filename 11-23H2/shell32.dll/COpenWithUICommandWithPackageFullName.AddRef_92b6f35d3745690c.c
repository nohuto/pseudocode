/*
 * XREFs of ?AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@UEAAKXZ
 */

__int64 __fastcall COpenWithUICommandWithPackageFullName::AddRef(__int64 a1)
{
  return CSimpleUICommandWithBackgroundColor::AddRef((CSimpleUICommandWithBackgroundColor *)(a1 - 80));
}
