/*
 * XREFs of ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18017DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18017BF24 (-IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::get_IsEnabled(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CRadioDataManagerSingleton *v4; // rcx
  unsigned __int8 v5; // al

  SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  if ( *((_DWORD *)this + 54) == 2 )
    v5 = SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(v4) && *((_BYTE *)this + 313);
  else
    v5 = *((_BYTE *)this + 313);
  *a2 = v5;
  if ( this != (SystemSettings::DataModel::CRadioInstance *)-272LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
    v5 = *a2;
  }
  if ( v5 && *((_QWORD *)this + 31) )
  {
    _InterlockedExchange((volatile __int32 *)this + 66, 0);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 31), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 31), 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 168LL))(*((_QWORD *)this + 32), 0LL);
  }
  return 0LL;
}
