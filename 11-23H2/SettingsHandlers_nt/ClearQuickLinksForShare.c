/*
 * XREFs of ClearQuickLinksForShare @ 0x1802210C8
 * Callers:
 *     ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A84A0 (-Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800A87B0 (-SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18020E154 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180220E54 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z @ 0x180220F38 (-GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 ClearQuickLinksForShare()
{
  struct IMruDataCompare *v0; // rcx
  struct IMruDataList2 *v1; // rbx
  signed int i; // edi
  _BYTE v4[16]; // [rsp+20h] [rbp-68h] BYREF
  LPCWSTR lpFileName; // [rsp+30h] [rbp-58h]
  struct IMruDataList2 *v6; // [rsp+90h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  if ( (int)GetQuickLinkDataList(v0, &v6) >= 0 )
  {
    v1 = v6;
    for ( i = 99; i >= 0; --i )
    {
      if ( (int)GetQuickLinkAtIndex(v1, i, (struct QUICK_LINK_INFO_PRIV *)v4) >= 0 )
      {
        if ( lpFileName )
          DeleteFileW(lpFileName);
        (*(void (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v1 + 72LL))(v1, (unsigned int)i);
      }
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  return 0LL;
}
