/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801D0AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SyncProviderRecycleBinsContainer::OnEvent(
        SyncProviderRecycleBinsContainer *this,
        struct DirectUI::Event *a2)
{
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
