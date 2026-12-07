/*
 * XREFs of ??1CImmersiveOpenWithUI@@EEAA@XZ
 * Callers:
 *     ??_GCImmersiveOpenWithUI@@EEAAPEAXI@Z
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_41801739183a197242ae134cdb29f7f8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_41801739183a197242ae134cdb29f7f8_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ??1OpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveOpenWithUI::~CImmersiveOpenWithUI(CImmersiveOpenWithUI *this)
{
  int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  volatile int *v6; // rdx
  __int64 v7; // rcx
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // r8
  void *v13; // rdx
  __int64 v14; // rcx
  char v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = 0;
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
      {
        break;
      }
      if ( *(_DWORD *)(v3 + 24 * v4) == 1 )
      {
        v5 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_41801739183a197242ae134cdb29f7f8_>(
               (__int64)&v15,
               v3 + 8 + 24 * v4,
               (CImmersiveOpenWithUI::ElementData **)(v3 + 8 * (3 * v4 + 2)));
        v3 = *((_QWORD *)this + 56);
        v2 = v5;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
  }
  OpenWithTelemetry::OpenWithDialogActivity::~OpenWithDialogActivity((volatile signed __int32 **)this + 205);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 204);
  v7 = *((_QWORD *)this + 203);
  if ( v7 )
  {
    *((_QWORD *)this + 203) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(v7, v6);
  }
  v8 = (HSTRING)*((_QWORD *)this + 202);
  if ( v8 )
  {
    WindowsDeleteString(v8);
  }
  v9 = (HSTRING)*((_QWORD *)this + 201);
  if ( v9 )
  {
    WindowsDeleteString(v9);
  }
  v10 = (void *)*((_QWORD *)this + 66);
  if ( v10 )
  {
    CoTaskMemFree(v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 496);
  CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>((_QWORD *)this + 57);
  v11 = (void *)*((_QWORD *)this + 56);
  if ( v11 )
  {
    v12 = 0LL;
    if ( *((_DWORD *)this + 109) )
    {
      v13 = (void *)*((_QWORD *)this + 56);
      do
      {
        v11 = v13;
        if ( *((_DWORD *)v13 + 6 * v12) == 1 )
        {
          *((_DWORD *)v13 + 6 * v12) = 2;
          ++*((_DWORD *)this + 110);
          --*((_DWORD *)this + 108);
          v11 = (void *)*((_QWORD *)this + 56);
        }
        v12 = (unsigned int)(v12 + 1);
        v13 = v11;
      }
      while ( (unsigned int)v12 < *((_DWORD *)this + 109) );
    }
    LocalFree(v11);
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
  v14 = *((_QWORD *)this + 9);
  if ( v14 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
