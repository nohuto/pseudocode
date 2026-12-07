/*
 * XREFs of ?AddRef@COpenWithUICommand@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@UEAAKXZ
 */

__int64 __fastcall COpenWithUICommand::AddRef(__int64 a1)
{
  return CSimpleUICommandWithBackgroundColor::AddRef((CSimpleUICommandWithBackgroundColor *)(a1 - 64));
}
