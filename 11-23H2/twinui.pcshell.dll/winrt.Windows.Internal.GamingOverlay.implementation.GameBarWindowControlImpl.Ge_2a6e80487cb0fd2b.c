/*
 * XREFs of ?GetIsResizingEnabled@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAA_NUread_lock_required@wil@@@Z
 * Callers:
 *     ?get_IsResizingEnabled@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::GetIsResizingEnabled(
        __int64 a1,
        char a2)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // eax
  char v5; // bl
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v10) = a2;
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    v9.Ptr = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v2 + 32LL))(v2, &v9);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        641LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
        (const char *)(unsigned int)v3,
        v7);
    }
    v4 = (*(__int64 (__fastcall **)(PVOID, int *))(*(_QWORD *)v9.Ptr + 104LL))(v9.Ptr, &v10);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        642LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
        (const char *)(unsigned int)v4,
        v7);
    }
    v5 = v10 & 1;
    if ( v9.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
    }
    return v5;
  }
  else if ( *(_BYTE *)(a1 + 155) )
  {
    return *(_BYTE *)(a1 + 154);
  }
  else
  {
    return 1;
  }
}
