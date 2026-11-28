/*
 * XREFs of ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18007F60C
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800083D0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18000BA70 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosit.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18007F154 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18007F2B0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18007F490 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     _lambda_81dcb0716879a00a574e9df99fe63366_::operator() @ 0x1801E6BD4 (_lambda_81dcb0716879a00a574e9df99fe63366_--operator().c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z @ 0x1801E70A0 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1801E7A20 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x1801E7BD0 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1802FDFA4 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable';
    *((_DWORD *)v2 + 8) = 0;
    *a1 = v2;
    (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
