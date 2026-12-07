/*
 * XREFs of ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VSyncProviderRecycleBinLinks@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SyncProviderRecycleBinsContainer::LayoutInitialized(IUnknown **this)
{
  IUnknown **v2; // rsi
  int *v3; // r9
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  SyncProviderRecycleBinLinks *v6; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, GUID *, struct IShellFolder **); // rdi
  int v11; // eax
  int *v13; // r9
  int *v14; // r9
  struct IShellFolder *v15; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  IUnknown **v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = this - 29;
  DirectUI::Element::SetLayoutPos((__int64)(this - 29), 4294967293LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0,
    v3);
  v4 = StrToID((__int64)L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent((__int64)v2, v4);
  v6 = (SyncProviderRecycleBinLinks *)Descendent;
  if ( !Descendent || !(unsigned int)IsSubclassOf<SyncProviderRecycleBinLinks>(Descendent) )
  {
    return 0LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(*(this - 2), &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v15 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v11 = v10(v9, &GUID_000214e6_0000_0000_c000_000000000046, &v15);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v17 = v2;
      v18 = 0;
      DirectUI::Element::StartDefer((__int64)v2, (__int64)&v18);
      if ( (int)SyncProviderRecycleBinLinks::UpdateLocation(v6, (IUnknown *)v15) >= 0 )
      {
        DirectUI::Element::SetLayoutPos((__int64)v2, 3LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
          1u,
          0,
          v13);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
          1u,
          2u,
          v14);
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      273LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
