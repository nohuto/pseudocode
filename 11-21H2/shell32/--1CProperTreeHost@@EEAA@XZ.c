/*
 * XREFs of ??1CProperTreeHost@@EEAA@XZ @ 0x180030CE4
 * Callers:
 *     ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x180030CB0 (--_GCProperTreeHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x18003A790 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803170E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITy_ea_1803170E0.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1804921C8 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::~CProperTreeHost(CProperTreeHost *this)
{
  HACCEL v2; // rcx
  void *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 *v9; // rbx

  *(_QWORD *)this = &CProperTreeHost::`vftable'{for `DirectUI::HWNDHost'};
  *((_QWORD *)this + 40) = &CProperTreeHost::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 41) = &CProperTreeHost::`vftable'{for `INameSpaceTreeAccessible2'};
  *((_QWORD *)this + 42) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_QWORD *)this + 43) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlCustomDraw'};
  *((_QWORD *)this + 44) = &CProperTreeHost::`vftable'{for `INameSpaceTreeOrderCallback'};
  *((_QWORD *)this + 45) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlDropHandler'};
  *((_QWORD *)this + 46) = &CProperTreeHost::`vftable'{for `INameSpaceTreeCallbackPriv'};
  *((_QWORD *)this + 47) = &CProperTreeHost::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 48) = &CProperTreeHost::`vftable'{for `IUpdateNavPaneSettings'};
  *((_QWORD *)this + 49) = &CProperTreeHost::`vftable'{for `IDispatch'};
  v2 = (HACCEL)*((_QWORD *)this + 59);
  if ( v2 )
    DestroyAcceleratorTable(v2);
  v3 = (void *)*((_QWORD *)this + 74);
  if ( v3 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 75) )
    {
      v8 = 0LL;
      do
      {
        v9 = (__int64 *)(v8 + *((_QWORD *)this + 74));
        CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v9 + 1);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
        ++v7;
        v8 += 40LL;
      }
      while ( v7 < *((_QWORD *)this + 75) );
      v3 = (void *)*((_QWORD *)this + 74);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 74) = 0LL;
  }
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 72);
  v4 = (_QWORD *)*((_QWORD *)this + 67);
  *((_QWORD *)this + 67) = 0LL;
  if ( v4 )
  {
    v5 = v4[2];
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<ShellItemData>>(v5, v4[3]);
      std::_Deallocate<16,0>(v4[2], (v4[4] - v4[2]) & 0xFFFFFFFFFFFFFFF0uLL);
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[4] = 0LL;
    }
    operator delete(v4, 0x38uLL);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 66);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 65);
  v6 = *((_QWORD *)this + 64);
  if ( v6 )
  {
    *((_QWORD *)this + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 62);
  if ( *((_QWORD *)this + 61) )
  {
    *((_QWORD *)this + 61) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release();
  }
  DirectUI::HWNDHost::~HWNDHost(this);
}
