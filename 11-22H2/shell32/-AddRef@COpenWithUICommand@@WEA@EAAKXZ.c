/*
 * XREFs of ?AddRef@COpenWithUICommand@@WEA@EAAKXZ @ 0x18016C6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithUICommand::AddRef(__int64 a1)
{
  return CSimpleUICommandWithBackgroundColor::AddRef((CSimpleUICommandWithBackgroundColor *)(a1 - 64));
}
