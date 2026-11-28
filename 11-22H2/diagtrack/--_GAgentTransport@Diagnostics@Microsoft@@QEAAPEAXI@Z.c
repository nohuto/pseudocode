/*
 * XREFs of ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801DED8C
 * Callers:
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801DE9CC (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801DEF20 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F2418 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801F3740 (-_Destroy@-$_Ref_count_obj2@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x180210EB4 (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentTransport *__fastcall Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentTransport *this,
        char a2)
{
  Microsoft::Diagnostics::AgentTransport::~AgentTransport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
