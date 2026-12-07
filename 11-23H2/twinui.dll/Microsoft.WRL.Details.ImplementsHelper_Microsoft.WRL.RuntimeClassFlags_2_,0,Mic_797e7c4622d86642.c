/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCXHHostAppManagerBase@@@Details@23@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIUnknown@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CXHHostAppManagerBase>,IOOBEExperienceNotification>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r8
  _DWORD *v5; // r10
  __int64 v6; // r11
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // r10
  _QWORD *v13; // r8
  __int64 v14; // r11

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUnknown>::CanCastTo(
             a1,
             a2,
             a3);
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v5, &GUID_d97aa0f7_e791_41ed_8e33_f536c7f7e881, v4, v6 + 40) )
    {
      *v8 = v9;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v7, &GUID_65476df8_27e5_47be_9aae_29b9921dcb70) )
    {
      *v10 = v11 + 8;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (_DWORD)result == -2147467262 )
    {
      if ( InlineIsEqualGUID(v12, &GUID_054da1f8_65a1_4805_9902_ca6561227524) )
      {
        *v13 = v14 + 160;
        return 0LL;
      }
      return 2147500034LL;
    }
  }
  return result;
}
