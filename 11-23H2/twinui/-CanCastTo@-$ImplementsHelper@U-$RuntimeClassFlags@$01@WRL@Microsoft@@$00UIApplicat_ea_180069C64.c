/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180069C64
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180069B40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180069B40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewCompatiblityNotification,IOverrideScaling>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != -1848530326
    || a2[1] != *(_DWORD *)&GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data2
    || a2[2] != *(_DWORD *)GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data4
    || a2[3] != *(_DWORD *)&GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 2094644810
      || a2[1] != *(_DWORD *)&GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d.Data2
      || a2[2] != *(_DWORD *)GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d.Data4
      || a2[3] != *(_DWORD *)&GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d.Data4[4] )
    {
      return 2147500034LL;
    }
  }
  *a3 = a1;
  return 0LL;
}
