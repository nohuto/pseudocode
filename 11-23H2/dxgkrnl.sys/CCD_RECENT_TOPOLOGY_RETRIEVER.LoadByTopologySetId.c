/*
 * XREFs of ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 * Callers:
 *     ?LoadByConnectedSetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@PEBV2@K_N@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ?_ResolveTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCCD_TOPOLOGY@@_N@Z
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 */

__int64 __fastcall CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByTopologySetId(
        struct CCD_TOPOLOGY **this,
        const struct CCD_SET_STRING_ID *a2,
        char a3,
        char a4)
{
  __int64 v7; // rcx
  DXGSESSIONMGR *v8; // rdi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // edi
  CCD_TOPOLOGY *v14; // rcx
  int TopologyClass; // eax
  struct CCD_TOPOLOGY *v16; // rcx
  int v17; // [rsp+50h] [rbp+18h] BYREF

  if ( (a3 & 0xF) != 0xF )
  {
    return 3221225485LL;
  }
  v8 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v8 )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v7);
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v8, CurrentProcessSessionId);
    if ( SessionDataForSpecifiedSession )
    {
      if ( *((_BYTE *)SessionDataForSpecifiedSession + 18498) )
      {
        return 3221226021LL;
      }
    }
  }
  result = CCD_STORE::ForTopology(
             (__int64)a2,
             (int (*)(struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *, void *))CCD_RECENT_TOPOLOGY_RETRIEVER::_LoadTopologyDescriptorCallback,
             (__int64)this,
             0);
  if ( (int)result >= 0 )
  {
    v12 = CCD_RECENT_TOPOLOGY_RETRIEVER::_ResolveTopologySetId(*this, a4);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry5(2LL, v12, (__int64)this, (__int64)*this, *((_QWORD *)*this + 8), *((unsigned int *)this + 2));
    }
    else
    {
      v14 = *this;
      v17 = 0;
      TopologyClass = CCD_TOPOLOGY::QueryTopologyClass(v14, (enum CCD_TOPOLOGY_CLASS *)&v17);
      v16 = *this;
      v13 = TopologyClass;
      if ( TopologyClass < 0 )
      {
        WdLogSingleEntry3(2LL, TopologyClass, (__int64)*this, *((_QWORD *)v16 + 8));
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)v16 + 8) + 32LL) = v17;
      }
    }
    return v13;
  }
  return result;
}
