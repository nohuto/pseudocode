/*
 * XREFs of ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HideWallpaperIconsObject,IUnknown,>(_QWORD *a1)
{
  _BYTE *v2; // rax
  HideWallpaperIconsObject *v3; // rdi
  int v4; // ebx
  _BYTE *v6; // [rsp+30h] [rbp+8h] BYREF
  HideWallpaperIconsObject *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = (HideWallpaperIconsObject *)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)v2);
    v6 = 0LL;
    *(_QWORD *)v3 = &HideWallpaperIconsObject::`vftable';
    *((_BYTE *)v3 + 16) = 0;
    v7 = v3;
    v4 = HideWallpaperIconsObject::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(HideWallpaperIconsObject *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(HideWallpaperIconsObject *))(*(_QWORD *)v3 + 16LL))(v3);
      return (unsigned int)v4;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v7);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
  return (unsigned int)v4;
}
