/*
 * XREFs of ??1CPowerReferenceManager@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCPowerReferenceManager@@@std@@QEBAXPEAVCPowerReferenceManager@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VEffectPack@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VEffectPack@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCaptureNotifier@@QEAA@XZ
 *     ??1CPdcActivationClient@@QEAA@XZ
 *     ??1CPlaybackNotifier@@QEAA@XZ
 *     ??1CSebNotifier@@QEAA@XZ
 *     ??1CSerialWorkQueue@@QEAA@XZ
 *     ??1CSleepStudyPowerReferenceManager@@QEAA@XZ
 *     ?Shutdown@CSerialWorkQueue@@QEAAXXZ
 */

void __fastcall CPowerReferenceManager::~CPowerReferenceManager(CPowerReferenceManager *this)
{
  CSerialWorkQueue *v2; // rdi
  __int64 v3; // rcx

  v2 = (CPowerReferenceManager *)((char *)this + 256);
  CSerialWorkQueue::Shutdown((CPowerReferenceManager *)((char *)this + 256));
  v3 = *((_QWORD *)this + 58);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<EffectPack>>>(v3, *((_QWORD *)this + 59));
    std::_Deallocate<16,0>(
      *((char **)this + 58),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 60) - *((_QWORD *)this + 58)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 60) = 0LL;
  }
  _Mtx_destroy_in_situ((CPowerReferenceManager *)((char *)this + 432));
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 53);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 384));
  CSerialWorkQueue::~CSerialWorkQueue(v2);
  CSleepStudyPowerReferenceManager::~CSleepStudyPowerReferenceManager((CPowerReferenceManager *)((char *)this + 224));
  CCaptureNotifier::~CCaptureNotifier((char **)this + 22);
  CPlaybackNotifier::~CPlaybackNotifier((char **)this + 16);
  CSebNotifier::~CSebNotifier((CPowerReferenceManager *)((char *)this + 64));
  CPdcActivationClient::~CPdcActivationClient(this);
}
