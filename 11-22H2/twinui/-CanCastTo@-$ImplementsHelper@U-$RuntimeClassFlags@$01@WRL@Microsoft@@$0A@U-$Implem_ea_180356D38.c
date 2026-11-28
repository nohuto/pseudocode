/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180356D38
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E6A4 (-RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002484C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180050F20 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  void **v5; // r8
  __int64 v6; // r11
  unsigned int v7; // r9d

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
             a1,
             a2,
             a3);
  if ( (_DWORD)result == -2147467262 )
  {
    if ( *(_DWORD *)v4 == 1228516960
      && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763.Data2
      && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763.Data4
      && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763.Data4[4]
      || *(_DWORD *)v4 == -761490325
      && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c.Data2
      && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c.Data4
      && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c.Data4[4] )
    {
      *v5 = (void *)(v6 + 104);
      return 0LL;
    }
    else
    {
      result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v6 + 112), (const struct _GUID *)v4, v5);
      if ( (_DWORD)result == v7 )
        return v7;
    }
  }
  return result;
}
