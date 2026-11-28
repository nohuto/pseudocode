/*
 * XREFs of ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18020A6C4
 * Callers:
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x180148388 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ??1?$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U?$default_delete@VFileWrapStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18020A5C4 (--1-$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U-$default_delete@VFileWrapStream@Diagnos.c)
 *     ?Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x18020AD60 (-Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1802139DC (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801678D4 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::FileWrapStream *__fastcall Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(
        Microsoft::Diagnostics::FileWrapStream *this)
{
  Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(this);
  operator delete(this);
  return this;
}
