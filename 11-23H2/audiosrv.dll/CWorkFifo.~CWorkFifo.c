/*
 * XREFs of ??1CWorkFifo@@QEAA@XZ
 * Callers:
 *     ??1CSpatialAudioResourceManager@Sarm@@UEAA@XZ
 *     _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$7
 * Callees:
 *     ??1?$deque@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@V?$allocator@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@@2@@std@@QEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?Shutdown@CWorkFifo@@QEAAXXZ
 */

void __fastcall CWorkFifo::~CWorkFifo(void **this, void *a2)
{
  void *v3; // rdx
  wil::details *v4; // rcx

  CWorkFifo::Shutdown((CWorkFifo *)this, a2);
  v4 = (wil::details *)this[28];
  if ( v4 )
  {
    wil::details::CloseHandle(v4, v3);
  }
  _Mtx_destroy_in_situ((_Mtx_t)(this + 18));
  std::deque<std::shared_ptr<CWorkFifo::WorkItem>>::~deque<std::shared_ptr<CWorkFifo::WorkItem>>(this + 12);
}
