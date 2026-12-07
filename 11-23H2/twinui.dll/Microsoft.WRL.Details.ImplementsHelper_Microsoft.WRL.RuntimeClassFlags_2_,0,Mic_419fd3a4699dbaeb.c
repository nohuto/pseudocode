/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCLockScreenApplicationManagerBase@@@Details@23@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  void **v6; // r8
  struct _GUID *v7; // r10
  __int64 v8; // r11
  __int64 result; // rax
  _QWORD *v10; // r8
  __int64 v11; // r9

  if ( InlineIsEqualGUID(a2, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, a3, a1) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_220c5c06_247b_4ca3_9409_7bcc7e994b30) )
  {
    *v6 = (void *)v8;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v7, v6);
    if ( (_DWORD)result == -2147467262 )
    {
      result = 2147500034LL;
    }
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v7, &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49) )
    {
      *v10 = v11 + 64;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
