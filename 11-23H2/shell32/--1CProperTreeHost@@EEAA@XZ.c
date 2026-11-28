/*
 * XREFs of ??1CProperTreeHost@@EEAA@XZ @ 0x1800605B8
 * Callers:
 *     ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x1800603C0 (--_GCProperTreeHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCAutoDestItemsList@@QEAAPEAXI@Z @ 0x180060780 (--_GCAutoDestItemsList@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x18006B2B8 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18038C270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITy_ea_18038C270.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::~CProperTreeHost(CProperTreeHost *this)
{
  HACCEL v2; // rcx
  unsigned __int64 *v3; // rsi
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  unsigned int v6; // edx
  CAutoDestItemsList *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // r14
  __int64 *v11; // rbx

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
  v3 = (unsigned __int64 *)((char *)this + 632);
  if ( *((_QWORD *)this + 78) )
  {
    v9 = 0LL;
    if ( *v3 )
    {
      v10 = 0LL;
      do
      {
        v11 = (__int64 *)(v10 + *((_QWORD *)this + 78));
        CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v11 + 1);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
        ++v9;
        v10 += 40LL;
      }
      while ( v9 < *v3 );
    }
    CoTaskMemFree(*((LPVOID *)this + 78));
    *((_QWORD *)this + 78) = 0LL;
  }
  *v3 = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 77);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 75);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 72);
  v7 = (CAutoDestItemsList *)*((_QWORD *)this + 67);
  *((_QWORD *)this + 67) = 0LL;
  if ( v7 )
    CAutoDestItemsList::`scalar deleting destructor'(v7, v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 66);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 65);
  v8 = *((_QWORD *)this + 64);
  if ( v8 )
  {
    *((_QWORD *)this + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 62);
  if ( *((_QWORD *)this + 61) )
  {
    *((_QWORD *)this + 61) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release();
  }
  DirectUI::HWNDHost::~HWNDHost(this);
}
