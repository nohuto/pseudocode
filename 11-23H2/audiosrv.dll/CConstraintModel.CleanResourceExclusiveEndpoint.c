/*
 * XREFs of ?CleanResourceExclusiveEndpoint@CConstraintModel@@AEAAXPEAV?$CAtlArray@PEAV?$CAtlArray@PEAVExclusiveEndpointInfo@@V?$CElementTraits@PEAVExclusiveEndpointInfo@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlArray@PEAVExclusiveEndpointInfo@@V?$CElementTraits@PEAVExclusiveEndpointInfo@@@ATL@@@ATL@@@2@@ATL@@@Z
 * Callers:
 *     ??1CConstraintModel@@UEAA@XZ
 *     ?Initialize@CConstraintModel@@QEAAJXZ
 * Callees:
 *     ??1?$CAtlArray@PEAVExclusiveEndpointInfo@@V?$CElementTraits@PEAVExclusiveEndpointInfo@@@ATL@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?SetCount@?$CAtlArray@PEAV?$CAtlArray@PEAVExclusiveEndpointInfo@@V?$CElementTraits@PEAVExclusiveEndpointInfo@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlArray@PEAVExclusiveEndpointInfo@@V?$CElementTraits@PEAVExclusiveEndpointInfo@@@ATL@@@ATL@@@2@@ATL@@QEAA_N_KH@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall CConstraintModel::CleanResourceExclusiveEndpoint(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned int v6; // ebp
  __int64 v7; // rcx

  v3 = 0;
  if ( a2[1] )
  {
    v4 = 0LL;
    do
    {
      v5 = *(_QWORD *)(*a2 + 8 * v4);
      v6 = 0;
      if ( *(_QWORD *)(v5 + 8) )
      {
        v7 = 0LL;
        do
        {
          operator delete(*(void **)(*(_QWORD *)v5 + 8 * v7));
          v7 = ++v6;
        }
        while ( (unsigned __int64)v6 < *(_QWORD *)(v5 + 8) );
      }
      ATL::CAtlArray<ExclusiveEndpointInfo *,ATL::CElementTraits<ExclusiveEndpointInfo *>>::~CAtlArray<ExclusiveEndpointInfo *,ATL::CElementTraits<ExclusiveEndpointInfo *>>((void **)v5);
      operator delete((void *)v5);
      v4 = ++v3;
    }
    while ( (unsigned __int64)v3 < a2[1] );
  }
  return ATL::CAtlArray<ATL::CAtlArray<ExclusiveEndpointInfo *,ATL::CElementTraits<ExclusiveEndpointInfo *>> *,ATL::CElementTraits<ATL::CAtlArray<ExclusiveEndpointInfo *,ATL::CElementTraits<ExclusiveEndpointInfo *>> *>>::SetCount(
           (__int64)a2,
           0LL);
}
