/*
 * XREFs of ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ
 * Callees:
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPlayToReceiverManager::_StartLauncher(CPlayToReceiverManager *this)
{
  LPVOID *ppv; // rbx
  LPVOID v3; // rcx
  IID rclsid; // [rsp+30h] [rbp-28h] BYREF

  rclsid = GUID_NULL;
  if ( SHRegGetGUID(HKEY_CLASSES_ROOT, L"PlayToReceiverAppManager\\CLSID", 0LL, &rclsid) >= 0 )
  {
    ppv = (LPVOID *)((char *)this + 32);
    v3 = *ppv;
    if ( *ppv )
    {
      *ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
    }
    if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_4730990a_2a2a_4baa_a23f_c7559366cbbe, ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 24LL))(*ppv);
    }
  }
}
