/*
 * XREFs of ?HandleAppVolumePolicyChange@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1d89632f3144689dba3d227faae4cbd9__void_::_Do_call
 * Callees:
 *     ?GetFirstStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@K@Z
 *     ?GrantApplicationResources@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 *     ?IsProcessMuted@CStreamResource@Sarm@@QEAA_NXZ
 *     ?RevokeApplicationResources@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Sarm::CSpatialAudioResourceManager::HandleAppVolumePolicyChange(
        Sarm::CSpatialAudioResourceManager *this,
        int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  Sarm::CStreamResource *FirstStream; // rax
  Sarm::CStreamResource *v8; // rdi
  char IsProcessMuted; // al

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::HandleAppVolumePolicyChange", 810, v5, v6);
  FirstStream = Sarm::CSpatialAudioResourceManager::GetFirstStream(this, a2);
  v8 = FirstStream;
  if ( FirstStream )
  {
    IsProcessMuted = Sarm::CStreamResource::IsProcessMuted(FirstStream);
    if ( IsProcessMuted != *((_BYTE *)v8 + 88) )
    {
      *((_BYTE *)v8 + 88) = IsProcessMuted;
      if ( IsProcessMuted )
      {
        Sarm::CSpatialAudioResourceManager::RevokeApplicationResources((PTP_TIMER *)this, a2);
      }
      else
      {
        Sarm::CSpatialAudioResourceManager::GrantApplicationResources(this, a2);
      }
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
