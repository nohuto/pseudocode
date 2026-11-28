/*
 * XREFs of ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801671A4
 * Callers:
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180209584 (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18020EE9C (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 *     _Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_1_::dtor$1 @ 0x18035CC17 (_Microsoft--Diagnostics--IAgentIoReceiver--SendFile_--_1_--dtor$1.c)
 * Callees:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18020B200 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(Microsoft::Diagnostics::FileWrapStream *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::FileWrapStream::`vftable';
  if ( *((_WORD *)this + 12) == 2 )
    Microsoft::Diagnostics::FileWrapStream::Write(this, 0LL, 0, 0LL);
  std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>((_QWORD *)this + 4);
}
