/*
 * XREFs of ??1EffectPackConfigurationManager@@UEAA@XZ
 * Callers:
 *     ??_EEffectPackConfigurationManager@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@0@@Z
 *     ?Shutdown@EffectPackConfigurationManager@@QEAAXXZ
 */

void __fastcall EffectPackConfigurationManager::~EffectPackConfigurationManager(EffectPackConfigurationManager *this)
{
  _TP_WORK *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &EffectPackConfigurationManager::`vftable';
  EffectPackConfigurationManager::Shutdown(this);
  v2 = (_TP_WORK *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 11), 1);
    CloseThreadpoolWork(v2);
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<EffectPackConfiguration const>>>(v3, *((_QWORD *)this + 9));
    std::_Deallocate<16,0>(
      *((void **)this + 8),
      (*((_QWORD *)this + 10) - *((_QWORD *)this + 8)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
