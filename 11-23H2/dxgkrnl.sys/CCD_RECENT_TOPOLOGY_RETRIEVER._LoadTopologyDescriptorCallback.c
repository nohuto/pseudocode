/*
 * XREFs of ?_LoadTopologyDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

__int64 __fastcall CCD_RECENT_TOPOLOGY_RETRIEVER::_LoadTopologyDescriptorCallback(void **this, __int64 *a2)
{
  void **SetId; // rax
  __int64 v5; // rbx
  int v6; // eax
  __int16 v7; // ax
  __int64 *v8; // rcx
  int Topology; // eax
  unsigned int v10; // ebx

  SetId = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::GetSetId(this);
  v5 = (__int64)SetId;
  if ( !SetId )
  {
    v6 = -1073741823;
    goto LABEL_11;
  }
  v6 = *(_DWORD *)SetId;
  if ( v6 < 0 )
  {
LABEL_11:
    WdLogSingleEntry2(2LL, v5, v6);
    return 3221225473LL;
  }
  v7 = *(_WORD *)(v5 + 32);
  v8 = (__int64 *)*a2;
  if ( !v7 )
  {
    WdLogSingleEntry4(2LL, (__int64)this, v5, *a2, v8[8]);
    return 3221225473LL;
  }
  *((_WORD *)a2 + 6) = v7;
  if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v8, *(_WORD *)(v5 + 32)) < *(_WORD *)(v5 + 32) )
  {
    return 3221225507LL;
  }
  Topology = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::LoadTopology(this, (struct CCD_TOPOLOGY *)*a2);
  v10 = Topology;
  if ( Topology >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry4(2LL, Topology, (__int64)this, *a2, *(_QWORD *)(*a2 + 64));
  return v10;
}
