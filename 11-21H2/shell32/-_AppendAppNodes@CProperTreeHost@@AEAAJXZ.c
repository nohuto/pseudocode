/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18003BCC4
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18007DDE8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E74C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180492868 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z @ 0x18049B5EC (-_EnsureCapacity@-$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::_AppendAppNodes(IUnknown **this)
{
  HRESULT v2; // ebx
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdx
  unsigned int i; // esi
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, _QWORD, struct IShellItem **); // rdi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-40h]
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(this[56], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  if ( v2 >= 0 )
  {
    v16 = 0LL;
    v4 = ppvOut;
    v5 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v6 = v5(v4, &v16);
    v2 = v6;
    if ( v6 >= 0 )
    {
      v14 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v14);
      v2 = v6;
      if ( v6 >= 0 )
      {
        v6 = CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_EnsureCapacity(
               this + 74,
               v14);
        v2 = v6;
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v14; ++i )
          {
            v15 = 0LL;
            v9 = v16;
            v10 = *(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v16 + 64LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
            if ( v10(v9, i, &v15) >= 0 )
            {
              LOBYTE(v11) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::GetImpl'::`2'::impl,
                v11);
              ((void (__fastcall *)(IUnknown *, struct IShellItem *, _QWORD, __int64))this[52]->lpVtbl[2].QueryInterface)(
                this[52],
                v15,
                0LL,
                0x80000000LL);
              v12 = CProperTreeHost::CacheAppEnterpriseIds((CProperTreeHost *)this, v15);
              if ( v12 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2F6,
                  (unsigned int)"shell\\shell32\\propertreehost.cpp",
                  (const char *)(unsigned int)v12,
                  0);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
          }
          v2 = 0;
          goto LABEL_16;
        }
        v7 = 746LL;
      }
      else
      {
        v7 = 744LL;
      }
    }
    else
    {
      v7 = 740LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v6,
      v13);
LABEL_16:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
