/*
 * XREFs of ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x18034FB0C
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800480B8 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x18034F250 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x18034C2A8 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 */

void __fastcall CPlayToReceiverManager::_StartLauncher(CPlayToReceiverManager *this)
{
  __int64 *ppv; // rbx
  IID rclsid; // [rsp+30h] [rbp-28h] BYREF

  rclsid = GUID_NULL;
  if ( SHRegGetGUID(HKEY_CLASSES_ROOT, (const WCHAR *)L"PlayToReceiverAppManager\\CLSID", 0LL, &rclsid) >= 0 )
  {
    ppv = (__int64 *)((char *)this + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(ppv);
    if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_4730990a_2a2a_4baa_a23f_c7559366cbbe, (LPVOID *)ppv) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*ppv + 24LL))(*ppv);
  }
}
