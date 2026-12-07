/*
 * XREFs of ??1CSplashScreenUIController@@UEAA@XZ
 * Callers:
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSplashScreenUIController::~CSplashScreenUIController(CSplashScreenUIController *this)
{
  std::_Ref_count_base *v2; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  `eh vector destructor iterator'(
    (char *)this + 104,
    8LL,
    4,
    (void (*)(void *))Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  if ( *((int *)this + 10) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSplashScreenDUI);
    *((_DWORD *)this + 10) = -2147024875;
  }
  CThreadRefTaker::~CThreadRefTaker((CSplashScreenUIController *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
}
