/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHRegGetUSDWORDW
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
  __int64 v10; // r8
  int *v11; // r9
  int v12; // eax
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v16; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !(unsigned int)SHRegGetUSDWORDW(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"PrependCFDRoots",
                        0) )
  {
    CProperTreeHost::AppendCFDAppRoots((struct IShellItem **)this, 0x80000000);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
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
        v6,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v5);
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
           (__int64)this + 624,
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      if ( v9(v8, i, &v16) >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::GetImpl'::`2'::impl,
          1u,
          v10,
          v11);
        (*(void (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
          *((_QWORD *)this + 52),
          v16,
          0LL,
          0x80000000LL,
          0LL);
        v12 = CProperTreeHost::CacheAppEnterpriseIds(this, v16);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            739LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v15);
    v2 = 0;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
