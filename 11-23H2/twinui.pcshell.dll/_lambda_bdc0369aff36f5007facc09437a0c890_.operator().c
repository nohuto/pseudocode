/*
 * XREFs of _lambda_bdc0369aff36f5007facc09437a0c890_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_bdc0369aff36f5007facc09437a0c890__long___cdecl(void)_::operator()
 * Callees:
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DashboardManagerAppExtensionAVCrash@@@details@wil@@QEAA_NXZ
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_bdc0369aff36f5007facc09437a0c890_::operator()(
        RTL_SRWLOCK **a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  char IsEnabled; // al
  winrt::Windows::Foundation::IUnknown *v9; // rdi
  RTL_SRWLOCK *v10; // r9
  __m128i v11; // xmm0
  __int64 v12; // rdx
  __int64 v13; // rax
  RTL_SRWLOCK *v14; // rdi
  winrt::Windows::Foundation::IUnknown *v15; // rbx
  PVOID Ptr; // rcx
  const char *v17; // r9
  __int64 result; // rax
  __int128 v19; // [rsp+20h] [rbp-28h] BYREF
  winrt::Windows::Foundation::IUnknown *v20; // [rsp+30h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl,
           a2,
           a3,
           a4) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DashboardManagerAppExtensionAVCrash>::__private_IsEnabled(
                    `wil::Feature<__WilFeatureTraits_Feature_Servicing_DashboardManagerAppExtensionAVCrash>::GetImpl'::`2'::impl,
                    v5,
                    v6,
                    v7);
      v9 = (winrt::Windows::Foundation::IUnknown *)&(*a1)[18];
      if ( IsEnabled )
      {
        wil::srwlock::lock_exclusive(*a1 + 16, (RTL_SRWLOCK **)&v19);
        v20 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v9, (winrt::Windows::Foundation::IUnknown *)&v20);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v20);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v19);
      }
      else
      {
        v20 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=(v9, (winrt::Windows::Foundation::IUnknown *)&v20);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v20);
      }
    }
    v10 = *a1;
    BYTE4(v10[26].Ptr) = 1;
    v11 = *(__m128i *)((char *)a1[1][6].Ptr + 152);
    v12 = HIWORD(*((_QWORD *)a1[1][6].Ptr + 19));
    v13 = HIDWORD(*((_QWORD *)a1[1][6].Ptr + 19));
    LODWORD(v19) = _mm_cvtsi128_si32(v11);
    WORD2(v19) = v13;
    WORD3(v19) = v12;
    v11.m128i_i64[0] = _mm_srli_si128(v11, 8).m128i_u64[0];
    BYTE8(v19) = v11.m128i_i8[0];
    BYTE9(v19) = v11.m128i_i8[1];
    BYTE10(v19) = v11.m128i_i8[2];
    BYTE11(v19) = v11.m128i_i8[3];
    BYTE12(v19) = v11.m128i_i8[4];
    BYTE13(v19) = v11.m128i_i8[5];
    BYTE14(v19) = v11.m128i_i8[6];
    HIBYTE(v19) = v11.m128i_i8[7];
    winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(
      (__int64)v10,
      (winrt::Windows::Foundation::IUnknown *)v21,
      &v19);
    if ( v21[0] && (v14 = a1[2], v14[7].Ptr) )
    {
      v15 = winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
              (winrt::Windows::Foundation::IUnknown *)&v19,
              v21);
      v20 = v15;
      Ptr = v14[7].Ptr;
      if ( !Ptr )
      {
        std::_Xbad_function_call();
      }
      (*(void (__fastcall **)(PVOID, winrt::Windows::Foundation::IUnknown *))(*(_QWORD *)Ptr + 16LL))(Ptr, v15);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(v15);
    }
    else
    {
      LODWORD(a1[3]->Ptr) = -2147023728;
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v21);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA60,
                           (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v17);
  }
  return result;
}
