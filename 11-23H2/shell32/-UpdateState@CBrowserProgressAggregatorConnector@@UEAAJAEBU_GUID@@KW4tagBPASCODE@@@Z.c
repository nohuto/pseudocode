/*
 * XREFs of ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180006F70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180007030 (-GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800070B4 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::UpdateState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  int v4; // esi
  int CurrentSession; // ebx
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 76);
  CurrentSession = CBrowserProgressAggregator::GetCurrentSession(*(CBrowserProgressAggregator **)(a1 + 80), &v11);
  if ( CurrentSession >= 0 && v11 == v4 )
    CBrowserProgressAggregator::UpdateState(*(_QWORD *)(a1 + 80), a2, a3, a4);
  return (unsigned int)CurrentSession;
}
