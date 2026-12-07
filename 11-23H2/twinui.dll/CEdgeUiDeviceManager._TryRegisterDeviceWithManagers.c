/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z
 * Callers:
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z
 *     ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rdi
  bool v3; // al
  unsigned __int64 i; // rsi
  __int64 v7; // rcx

  v2 = *((_QWORD *)this + 16);
  v3 = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( v3 )
    {
      break;
    }
    v7 = *(_QWORD *)(*((_QWORD *)this + 15) + 8 * i);
    v3 = (*(int (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 24LL))(v7, a2) >= 0;
  }
}
