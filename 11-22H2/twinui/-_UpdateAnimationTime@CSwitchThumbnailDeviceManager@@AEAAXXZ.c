/*
 * XREFs of ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180102EF6
 * Callers:
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x180102A90 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x180205B50 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::_UpdateAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      v5 = 0LL;
      v7 = 0LL;
      v6 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 40LL))(v2, &v5);
      v3 = *((_QWORD *)this + 17);
      *((double *)this + 29) = (double)(int)v7 / (double)SDWORD2(v6);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v4, 0LL);
    }
  }
}
