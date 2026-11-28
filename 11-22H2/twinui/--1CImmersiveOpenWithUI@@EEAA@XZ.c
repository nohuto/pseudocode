/*
 * XREFs of ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x18026E670
 * Callers:
 *     ??_GCImmersiveOpenWithUI@@EEAAPEAXI@Z @ 0x18027C010 (--_GCImmersiveOpenWithUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x180165B28 (--1-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ??$s_EnumAdaptor@V_lambda_41801739183a197242ae134cdb29f7f8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_41801739183a197242ae134cdb29f7f8_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18026DE58 (--$s_EnumAdaptor@V_lambda_41801739183a197242ae134cdb29f7f8_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ??1OpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ @ 0x18026E9D0 (--1OpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802800E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 */

void __fastcall CImmersiveOpenWithUI::~CImmersiveOpenWithUI(CImmersiveOpenWithUI *this)
{
  int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // r8
  void *v11; // rdx
  __int64 v12; // rcx
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0;
  *(_QWORD *)this = &CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>'};
  v2 = 1;
  *((_QWORD *)this + 3) = &CImmersiveOpenWithUI::`vftable'{for `IImmersiveOpenWithUI'};
  *((_QWORD *)this + 4) = &CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 6) = &CImmersiveOpenWithUI::`vftable'{for `CSafeElementListenerCB'};
  v3 = *((_QWORD *)this + 56);
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)this + 109) )
        break;
      if ( *(_DWORD *)(v3 + 24 * v4) == 1 )
      {
        v5 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_41801739183a197242ae134cdb29f7f8_>(
               (__int64)&v13,
               (int)v3 + 8 + 24 * (int)v4,
               (CImmersiveOpenWithUI::ElementData **)(v3 + 8 * (3 * v4 + 2)));
        v3 = *((_QWORD *)this + 56);
        v2 = v5;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
  }
  OpenWithTelemetry::OpenWithDialogActivity::~OpenWithDialogActivity((CImmersiveOpenWithUI *)((char *)this + 1640));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 204);
  if ( *((_QWORD *)this + 203) )
  {
    *((_QWORD *)this + 203) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release();
  }
  v6 = (HSTRING)*((_QWORD *)this + 202);
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = (HSTRING)*((_QWORD *)this + 201);
  if ( v7 )
    WindowsDeleteString(v7);
  v8 = (void *)*((_QWORD *)this + 66);
  if ( v8 )
    CoTaskMemFree(v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 496);
  CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>((_QWORD *)this + 57);
  v9 = (void *)*((_QWORD *)this + 56);
  if ( v9 )
  {
    v10 = 0LL;
    if ( *((_DWORD *)this + 109) )
    {
      v11 = (void *)*((_QWORD *)this + 56);
      do
      {
        v9 = v11;
        if ( *((_DWORD *)v11 + 6 * v10) == 1 )
        {
          *((_DWORD *)v11 + 6 * v10) = 2;
          ++*((_DWORD *)this + 110);
          --*((_DWORD *)this + 108);
          v9 = (void *)*((_QWORD *)this + 56);
        }
        v10 = (unsigned int)(v10 + 1);
        v11 = v9;
      }
      while ( (unsigned int)v10 < *((_DWORD *)this + 109) );
    }
    LocalFree(v9);
    *((_QWORD *)this + 56) = 0LL;
  }
  *((_DWORD *)this + 108) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 41);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 38);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 34);
  v12 = *((_QWORD *)this + 9);
  if ( v12 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
