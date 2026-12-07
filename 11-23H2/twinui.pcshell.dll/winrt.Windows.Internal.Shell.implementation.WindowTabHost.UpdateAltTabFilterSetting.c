/*
 * XREFs of ?UpdateAltTabFilterSetting@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?OnSettingChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?perform_delayed_initialization@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?SyncWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_K_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateAltTabFilterSetting(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbp
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  int v6; // eax
  int v7; // eax
  _QWORD *Ptr; // rdi
  _QWORD *i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+18h]

  v2 = this + 77;
  AcquireSRWLockExclusive(this + 77);
  v13 = v2;
  v11 = 0;
  v12 = 4;
  if ( (int)SHWindowsPolicyGetValue((__int64)&POLID_MultiTaskingAltTabFilter, (__int64)&v11, (__int64)&v12) >= 0 && v11 )
  {
    v7 = --v11;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(PVOID, __int64, int *))(*(_QWORD *)this[20].Ptr + 40LL))(this[20].Ptr, 19LL, &v11);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        646LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v6);
    }
    v7 = v11;
  }
  if ( LODWORD(this[99].Ptr) != v7 )
  {
    LODWORD(this[99].Ptr) = v7;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
           v3,
           v4,
           v5) )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows((winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this);
    }
    else
    {
      Ptr = this[79].Ptr;
      for ( i = (_QWORD *)*Ptr; i != Ptr; i = (_QWORD *)*i )
      {
        winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncWindowTabDataModel(
          (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this,
          i[2]);
      }
    }
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
