/*
 * XREFs of _lambda_344467b8d2742b929ca91d6f35e8528a_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_344467b8d2742b929ca91d6f35e8528a__long___cdecl(void)_::operator()
 * Callees:
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_344467b8d2742b929ca91d6f35e8528a_::operator()(__int64 a1)
{
  __m128i v2; // xmm0
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  winrt::Windows::Foundation::IUnknown *v7; // rbx
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK v12; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(__m128i *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 152LL);
  v3 = HIWORD(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 152LL));
  v4 = HIDWORD(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 152LL));
  LODWORD(v11) = _mm_cvtsi128_si32(v2);
  WORD2(v11) = v4;
  WORD3(v11) = v3;
  v2.m128i_i64[0] = _mm_srli_si128(v2, 8).m128i_u64[0];
  BYTE8(v11) = v2.m128i_i8[0];
  BYTE9(v11) = v2.m128i_i8[1];
  BYTE10(v11) = v2.m128i_i8[2];
  BYTE11(v11) = v2.m128i_i8[3];
  BYTE12(v11) = v2.m128i_i8[4];
  BYTE13(v11) = v2.m128i_i8[5];
  BYTE14(v11) = v2.m128i_i8[6];
  HIBYTE(v11) = v2.m128i_i8[7];
  v5 = *(_QWORD *)(a1 + 8);
  try
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(
      v5,
      (winrt::Windows::Foundation::IUnknown *)&v12,
      &v11);
    if ( v12.Ptr && (v6 = *(_QWORD *)(a1 + 16), *(_QWORD *)(v6 + 56)) )
    {
      v7 = winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
             (winrt::Windows::Foundation::IUnknown *)v13,
             &v12);
      *(_QWORD *)&v11 = v7;
      v8 = *(_QWORD *)(v6 + 56);
      if ( !v8 )
      {
        std::_Xbad_function_call();
      }
      (*(void (__fastcall **)(__int64, winrt::Windows::Foundation::IUnknown *))(*(_QWORD *)v8 + 16LL))(v8, v7);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(v7);
    }
    else
    {
      **(_DWORD **)(a1 + 24) = -2147023728;
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA42,
                           (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v9);
  }
  return result;
}
