/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18001FDF0
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x18001E974 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002C7CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegGetUSDWORDW @ 0x1800C3B3C (SHRegGetUSDWORDW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465DC (--1-$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1805247A4 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z @ 0x18052D96C (-_EnsureCapacity@-$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::_AppendAppNodes(CProperTreeHost *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  __int64 (__fastcall *v4)(void *, __int64 *); // rdi
  int v5; // eax
  __int64 v6; // rdx
  unsigned int i; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, struct IShellItem **); // rdi
  __int64 v10; // rdx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-40h]
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v16; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !(unsigned int)SHRegGetUSDWORDW(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"PrependCFDRoots") )
    CProperTreeHost::AppendCFDAppRoots((struct IShellItem **)this, 0x80000000);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this + 56),
         &IID_IFilePickerInternal,
         &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v15 = 0LL;
    v3 = ppvOut;
    v4 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v15);
    v5 = v4(v3, &v15);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 721LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v5,
        v13);
      Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v15);
      goto LABEL_17;
    }
    v14 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v14);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 725LL;
      goto LABEL_6;
    }
    v5 = CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_EnsureCapacity(
           (char *)this + 624,
           v14);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 727LL;
      goto LABEL_6;
    }
    for ( i = 0; i < v14; ++i )
    {
      v16 = 0LL;
      v8 = v15;
      v9 = *(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v15 + 64LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      if ( v9(v8, i, &v16) >= 0 )
      {
        LOBYTE(v10) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::GetImpl'::`2'::impl,
          v10);
        (*(void (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, __int64))(**((_QWORD **)this + 52) + 48LL))(
          *((_QWORD *)this + 52),
          v16,
          0LL,
          0x80000000LL);
        v11 = CProperTreeHost::CacheAppEnterpriseIds(this, v16);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2E3,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v11,
            0);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v15);
    v2 = 0;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&ppvOut);
  return (unsigned int)v2;
}
