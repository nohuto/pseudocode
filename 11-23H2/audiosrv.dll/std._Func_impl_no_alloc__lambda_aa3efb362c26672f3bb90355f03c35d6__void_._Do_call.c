/*
 * XREFs of std::_Func_impl_no_alloc__lambda_aa3efb362c26672f3bb90355f03c35d6__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteRevocation@CStreamResource@Sarm@@QEAAXXZ
 *     ?DistributeAvailableObjectsToOtherApps@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 *     ?GetFirstStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@K@Z
 *     ?GetNextStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_aa3efb362c26672f3bb90355f03c35d6__void_::_Do_call(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // esi
  Sarm::CStreamResource *i; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 64));
  for ( i = Sarm::CSpatialAudioResourceManager::GetFirstStream((Sarm::CSpatialAudioResourceManager *)v1, v2);
        i;
        i = Sarm::CSpatialAudioResourceManager::GetNextStream((Sarm::CSpatialAudioResourceManager *)v1, v2) )
  {
    Sarm::CStreamResource::CompleteRevocation(i, v4, v5, v6);
  }
  Sarm::CSpatialAudioResourceManager::DistributeAvailableObjectsToOtherApps(
    (Sarm::CSpatialAudioResourceManager *)v1,
    v2);
  if ( v1 != -64 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 64));
  }
}
