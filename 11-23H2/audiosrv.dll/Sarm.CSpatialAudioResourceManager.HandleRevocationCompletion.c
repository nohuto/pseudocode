/*
 * XREFs of ?HandleRevocationCompletion@CSpatialAudioResourceManager@Sarm@@AEAAX_J@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_18871662051ef14e923fcf0c1dee16c7__void_::_Do_call
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?CompleteRevocation@CStreamResource@Sarm@@QEAAXXZ
 *     ?FindStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@_J@Z
 *     ?LogStreamIdentifierExpired@CSpatialAudioResourceManagerTraceLogger@@QEAAXI_J@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 */

void __fastcall Sarm::CSpatialAudioResourceManager::HandleRevocationCompletion(
        Sarm::CSpatialAudioResourceManager *this,
        __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  Sarm::CStreamResource *Stream; // rax
  __int64 v8; // rdx
  CSpatialAudioResourceManagerTraceLogger *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v12 = v2;
  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::HandleRevocationCompletion", 557, v5, v6);
  Stream = Sarm::CSpatialAudioResourceManager::FindStream(this, a2);
  if ( Stream )
  {
    Sarm::CStreamResource::CompleteRevocation(Stream, v8, v10, v11);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
  }
  else
  {
    CSpatialAudioResourceManagerTraceLogger::LogStreamIdentifierExpired(v9, 562, a2);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v12);
  }
}
