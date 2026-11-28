/*
 * XREFs of ?SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801D4640
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x18016BC84 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801D53AC (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendAgentMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        char a3,
        __int128 **a4,
        __int64 a5)
{
  int v9; // ebx
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (Microsoft::Diagnostics::Agent *)((char *)this + 104));
  v9 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, a3, a4, a5);
  if ( v9 < 0 )
    Microsoft::Diagnostics::Agent::SignalReset(this, 0);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  return (unsigned int)v9;
}
