/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UEAA@XZ
 * Callers:
 *     ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z
 *     _dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__
 * Callees:
 *     __security_check_cookie
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(CAutoplayDeviceDataManager *this)
{
  struct _DPA *v2; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CAutoplayDeviceDataManager::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<CAutoplayDeviceData>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( InitOnceBeginInitialize((LPINIT_ONCE)this + 7, 1u, &fPending, 0LL) )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
  *((_BYTE *)this + 64) = 1;
  *((_DWORD *)this + 3) = -1073741823;
}
