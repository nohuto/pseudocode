/*
 * XREFs of ??1AadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182A74
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$22 @ 0x180356680 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AadTicket::~AadTicket(void **this)
{
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(this + 1);
}
