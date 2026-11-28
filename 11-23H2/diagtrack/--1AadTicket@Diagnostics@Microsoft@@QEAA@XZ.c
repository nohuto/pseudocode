/*
 * XREFs of ??1AadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801816AC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$22 @ 0x1803549D1 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AadTicket::~AadTicket(void **this)
{
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(this + 1);
}
