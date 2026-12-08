/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDelayedTileActivation::RuntimeClassInitialize(
        __int64 a1,
        char *a2,
        char *a3,
        char *a4,
        IUnknown *punk,
        int a6,
        __int64 a7)
{
  int ViewValueSetFromSite; // ebx
  __int64 v11; // rdx
  IUnknown *v13; // rsi
  IUnknown *v14; // rax
  HRESULT Window; // ebx
  struct Windows::Foundation::Collections::IPropertySet **v16; // r8
  struct _GUID *v17; // rdx
  int v18; // eax
  int v19; // eax
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *v25; // [rsp+60h] [rbp+20h] BYREF

  ViewValueSetFromSite = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 56,
                           a2,
                           0xFFFFFFFFFFFFFFFFuLL);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 207LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
      (const char *)(unsigned int)ViewValueSetFromSite);
    return (unsigned int)ViewValueSetFromSite;
  }
  ViewValueSetFromSite = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 80,
                           a3,
                           0xFFFFFFFFFFFFFFFFuLL);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 208LL;
    goto LABEL_3;
  }
  ViewValueSetFromSite = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 104,
                           a4,
                           0xFFFFFFFFFFFFFFFFuLL);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 209LL;
    goto LABEL_3;
  }
  phwnd = 0LL;
  v13 = punk;
  v14 = punk;
  v25 = punk;
  v22 = 0LL;
  do
  {
    Window = IUnknown_GetWindow(v14, &phwnd);
    if ( Window < 0 && IUnknown_GetSite(v25, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v25) >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::Attach(&v22, (__int64)v25);
    }
    v14 = v25;
  }
  while ( v25 && Window < 0 );
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  *(_QWORD *)(a1 + 136) = phwnd;
  *(_DWORD *)(a1 + 48) = a6;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 128));
  ViewValueSetFromSite = ViewSizePreferenceHelpers::GetViewValueSetFromSite(v13, (struct IUnknown *)(a1 + 128), v16);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 224LL;
    goto LABEL_3;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(v13, &IID_IAppActivationUIInfo, &GUID_abad189d_9fa3_4278_b3ca_8ca448a88dcb, &ppvOut) >= 0 )
  {
    LODWORD(v25) = 5;
    if ( (*(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v25) >= 0 )
    {
      BYTE4(v25) = 1;
      *(_QWORD *)(a1 + 152) = v25;
    }
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
  if ( IUnknown_QueryService(
         v13,
         &GUID_23710692_92e0_4a33_a781_a81596a4cd7d,
         &GUID_23710692_92e0_4a33_a781_a81596a4cd7d,
         &v20) >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v20 + 24LL))(v20);
    if ( v18 >= 0 )
    {
      LOBYTE(v25) = v18 == 0;
      BYTE1(v25) = 1;
      *(_WORD *)(a1 + 148) = (_WORD)v25;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        246LL,
        (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
        (const char *)(unsigned int)v18);
    }
    v19 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v20 + 32LL))(v20, a1 + 144);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        252LL,
        (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
        (const char *)(unsigned int)v19);
    }
  }
  *(_BYTE *)(a1 + 160) = (int)IUnknown_ServiceExists(v13, v17) >= 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
