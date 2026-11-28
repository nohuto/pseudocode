/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x1800361B0
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800724A0 (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ??0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x1800362F0 (--0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ @ 0x18003662C (-s_RegisterWindowClass@CEdgeUiInput@@CAXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180048270 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEdgeUiManager::_InitializeComponent(CEdgeUiManager *this)
{
  int v2; // edi
  unsigned __int64 v3; // rbp
  __int64 *v4; // rsi
  __int64 v5; // rcx
  char *v6; // rbx
  char *v7; // rax
  signed __int32 v8; // edx
  char *v10; // [rsp+20h] [rbp-48h]
  _OWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF

  v11[0] = *(_OWORD *)&SID_EdgeUi.Revision;
  v11[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CEdgeUiManager *)((char *)this + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
         1u);
  v3 = 0LL;
  v4 = (__int64 *)((char *)this + 368);
  while ( v2 >= 0 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    *v4 = 0LL;
    v6 = 0LL;
    v10 = 0LL;
    v7 = (char *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v7 = (char *)CEdgeUiInput::CEdgeUiInput(v7, (unsigned int)v3);
      v6 = v7;
      v10 = v7;
    }
    if ( v7 )
    {
      CEdgeUiInput::s_RegisterWindowClass();
      *v4 = (__int64)(v6 + 24);
      (*(void (__fastcall **)(char *))(*((_QWORD *)v6 + 3) + 8LL))(v6 + 24);
      v2 = 0;
    }
    else
    {
      v2 = -2147024882;
    }
    if ( v6 )
    {
      do
        v8 = *((_DWORD *)v6 + 23);
      while ( v8 != 0x7FFFFFFF && v8 != _InterlockedCompareExchange((volatile signed __int32 *)v6 + 23, v8 - 1, v8) );
      if ( v8 == 1 )
      {
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v10 + 40LL))(v10, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    ++v3;
    ++v4;
    if ( v3 >= 9 )
    {
      if ( v2 >= 0 )
        return (unsigned int)CEdgeUiManager::_SubscribeToWNF(this);
      return (unsigned int)v2;
    }
  }
  return (unsigned int)v2;
}
