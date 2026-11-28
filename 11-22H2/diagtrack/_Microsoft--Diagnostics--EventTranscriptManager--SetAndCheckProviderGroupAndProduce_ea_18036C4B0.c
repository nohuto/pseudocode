/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$7 @ 0x18036C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001C07C (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x10u;
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)(a2 + 368));
  }
}
