/*
 * XREFs of ?AddRef@CDesktopBrowser@@WFI@EAAKXZ @ 0x18017E930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 88));
}
