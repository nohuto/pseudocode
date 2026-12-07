/*
 * XREFs of ??1CInternalMilCmdConnection@@UEAA@XZ
 * Callers:
 *     ??_GCInternalMilCmdConnection@@UEAAPEAXI@Z
 * Callees:
 *     ??1CChannelTable@@UEAA@XZ
 *     ??1CConnection@@UEAA@XZ
 *     ?FreeBatchPool@CInternalMilCmdConnection@@AEAAXXZ
 */

void __fastcall CInternalMilCmdConnection::~CInternalMilCmdConnection(CInternalMilCmdConnection *this)
{
  *(_QWORD *)this = &CInternalMilCmdConnection::`vftable';
  CInternalMilCmdConnection::FreeBatchPool((_SLIST_HEADER *)this);
  CChannelTable::~CChannelTable((_RTL_CRITICAL_SECTION *)((char *)this + 56));
  CConnection::~CConnection(this);
}
