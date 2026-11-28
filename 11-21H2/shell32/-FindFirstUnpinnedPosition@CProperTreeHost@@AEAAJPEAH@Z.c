/*
 * XREFs of ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x180492E40
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1804940B0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180494180 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1804943E0 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180007F04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_N.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180007FAC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x180043C04 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180076238 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::FindFirstUnpinnedPosition(CProperTreeHost *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, struct IShellItem **); // rbx
  int v8; // eax
  int v9; // esi
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, struct IShellItem *, _QWORD, __int64 *); // rbx
  struct IShellItem *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegration>::GetImpl'::`2'::impl,
    0);
  *a2 = 0;
  v4 = CProperTreeHost::EnsureHomeAndDestList(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v6 = *((_QWORD *)this + 52);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IShellItem **))(*(_QWORD *)v6 + 144LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    v8 = v7(v6, *((_QWORD *)this + 65), 5LL, &v13);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      do
      {
        if ( !IShellItem_IsPinnedToQuickAccess(v13) )
          break;
        ++v9;
        v14 = 0LL;
        v10 = *((_QWORD *)this + 52);
        v11 = *(int (__fastcall **)(__int64, struct IShellItem *, _QWORD, __int64 *))(*(_QWORD *)v10 + 144LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        LOBYTE(v11) = v11(v10, v13, 0LL, &v14) >= 0;
        Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v13, &v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      }
      while ( (_BYTE)v11 );
      *a2 = v9;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87E,
        (int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87A,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
