/*
 * XREFs of ?FindKnobByName@KnobNamespace@@AEAA_NPEB_WPEAPEAVKnobCollection@@PEAPEBUKnobDescriptor@@PEAPEAUKnobState@@@Z
 * Callers:
 *     ?ClearKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W@Z
 *     ?ClearKnobStoreValue@KnobNamespace@@AEAAJPEB_W_N@Z
 *     ?QueryKnobInformation@KnobNamespace@@AEAA_NPEB_WPEAUNDIS_KNOB_INFORMATION@@@Z
 *     ?SetKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W_K@Z
 *     ?SetKnobStoreValue@KnobNamespace@@AEAAJPEB_W_K_N@Z
 * Callees:
 *     ?FindKnobByName@KnobCollection@@QEAA_NPEB_WPEAPEBUKnobDescriptor@@PEAPEAUKnobState@@@Z
 */

char __fastcall KnobNamespace::FindKnobByName(
        KnobNamespace *this,
        const wchar_t *a2,
        _LIST_ENTRY ***a3,
        const struct KnobDescriptor **a4,
        struct KnobState **a5)
{
  _LIST_ENTRY *p_m_collectionList; // rdi
  _LIST_ENTRY *Flink; // rbx

  p_m_collectionList = &this->m_collectionList;
  *a3 = 0LL;
  *a4 = 0LL;
  Flink = this->m_collectionList.Flink;
  *a5 = 0LL;
  while ( 1 )
  {
    if ( Flink == p_m_collectionList )
    {
      return 0;
    }
    if ( KnobCollection::FindKnobByName((KnobCollection *)&Flink[-1].Blink, a2, a4, a5) )
    {
      break;
    }
    Flink = Flink->Flink;
  }
  *a3 = &Flink[-1].Blink;
  return 1;
}
