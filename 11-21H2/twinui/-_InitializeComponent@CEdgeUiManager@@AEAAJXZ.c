/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x18008FA88
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002D00C (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180036030 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FC30 (-s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CEdgeUiManager::_InitializeComponent(CEdgeUiManager *this)
{
  __int64 result; // rax
  unsigned int v3; // ebp
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  v6[0] = *(_OWORD *)&SID_EdgeUi.Revision;
  v6[1] = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CEdgeUiManager *)((char *)this + 24),
             (__int64)v6,
             1uLL);
  v3 = 0;
  v4 = 368LL;
  while ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)((char *)this + v4));
    result = CEdgeUiInput::s_CreateInstance(v3++, v5, (__int64 *)((char *)this + v4));
    v4 += 8LL;
    if ( v4 >= 0x1B8 )
    {
      if ( (int)result >= 0 )
        return CEdgeUiManager::_SubscribeToWNF(this);
      return result;
    }
  }
  return result;
}
