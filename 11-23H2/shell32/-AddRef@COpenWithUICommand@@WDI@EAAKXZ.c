/*
 * XREFs of ?AddRef@COpenWithUICommand@@WDI@EAAKXZ @ 0x18016CC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithUICommand::AddRef(__int64 a1)
{
  return CSimpleUICommandWithBackgroundColor::AddRef((CSimpleUICommandWithBackgroundColor *)(a1 - 56));
}
