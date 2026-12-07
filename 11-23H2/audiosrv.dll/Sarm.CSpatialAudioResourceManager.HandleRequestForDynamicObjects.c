/*
 * XREFs of ?HandleRequestForDynamicObjects@CSpatialAudioResourceManager@Sarm@@AEAAX_JII@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bc780b6540866419b71ea2fcdf38241c__void_::_Do_call
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?DelayWorkUntil@CWorkFifo@@QEAAJ_J@Z
 *     ?FindStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@_J@Z
 *     ?LogStreamIdentifierExpired@CSpatialAudioResourceManagerTraceLogger@@QEAAXI_J@Z
 *     ?ProcessDynamicObjectCountChange@CStreamResource@Sarm@@QEAAJIIAEA_J@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 *     ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Sarm::CSpatialAudioResourceManager::HandleRequestForDynamicObjects(
        PTP_TIMER *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  Sarm::CStreamResource *Stream; // rax
  CSpatialAudioResourceManagerTraceLogger *v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-78h] BYREF
  __int128 v14; // [rsp+30h] [rbp-68h]
  __int64 (__fastcall **v15)(); // [rsp+40h] [rbp-58h] BYREF
  __int128 v16; // [rsp+48h] [rbp-50h]
  __int64 (__fastcall ***v17)(); // [rsp+78h] [rbp-20h]
  __int64 v18; // [rsp+A0h] [rbp+8h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)(this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 8));
  v13 = v8;
  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::HandleRequestForDynamicObjects", 525, v9, v10);
  Stream = Sarm::CSpatialAudioResourceManager::FindStream((Sarm::CSpatialAudioResourceManager *)this, a2);
  if ( Stream )
  {
    v18 = 0LL;
    if ( (int)Sarm::CStreamResource::ProcessDynamicObjectCountChange(Stream, a3, a4, &v18) >= 0 && v18 > 0 )
    {
      CWorkFifo::DelayWorkUntil(this + 43, v18);
      *(_QWORD *)&v14 = this;
      *((_QWORD *)&v14 + 1) = a2;
      v15 = off_18017CEF8;
      v16 = v14;
      v17 = &v15;
      CWorkFifo::ScheduleWorkItem((CWorkFifo *)(this + 43), (__int64)&v15);
    }
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
  }
  else
  {
    CSpatialAudioResourceManagerTraceLogger::LogStreamIdentifierExpired(v12, 530, a2);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
  }
}
