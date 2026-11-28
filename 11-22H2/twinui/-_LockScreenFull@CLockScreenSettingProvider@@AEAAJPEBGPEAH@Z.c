/*
 * XREFs of ?_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1803640A8
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180363AD0 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_LockScreenFull(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v7 = 0LL;
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *))(*(_QWORD *)v7 + 112LL))(v7, a2, a3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
