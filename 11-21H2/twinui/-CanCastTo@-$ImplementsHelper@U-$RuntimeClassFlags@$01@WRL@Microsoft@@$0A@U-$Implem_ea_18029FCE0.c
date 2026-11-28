/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCLockScreenApplicationManagerBase@@@Details@23@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18029FCE0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029FE00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18029FE00.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005012C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  void **v5; // r8
  const struct _GUID *v6; // r10
  __int64 v7; // r11
  __int64 result; // rax
  const GUID *v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r9
  unsigned int v12; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_220c5c06_247b_4ca3_9409_7bcc7e994b30) )
  {
    *v5 = (void *)v7;
    return 0LL;
  }
  result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v7 + 8), v6, v5);
  if ( (_DWORD)result == -2147467262 )
    result = 2147500034LL;
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v9, &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49) )
    {
      *v10 = v11 + 64;
      return 0LL;
    }
    return v12;
  }
  return result;
}
