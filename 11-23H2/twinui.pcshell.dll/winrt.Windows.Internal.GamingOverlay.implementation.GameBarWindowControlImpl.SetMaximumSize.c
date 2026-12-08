/*
 * XREFs of ?SetMaximumSize@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@AEBUSize@Foundation@56@@Z
 * Callers:
 *     ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?put_MaximumSize@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHUSize@Foundation@Windows@3@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetMaximumSize(
        __int64 a1,
        __int64 a2,
        float *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v11; // [rsp+30h] [rbp+8h] BYREF
  PVOID Ptr; // [rsp+48h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
  {
    LODWORD(v11.Ptr) = (int)*a3;
    HIDWORD(v11.Ptr) = (int)a3[1];
    Ptr = v11.Ptr;
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID *))(*(_QWORD *)v5 + 80LL))(v5, &Ptr);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        582LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
        (const char *)(unsigned int)v6,
        v9);
    }
    v11.Ptr = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK *))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40), &v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        584LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
        (const char *)(unsigned int)v7,
        v9);
    }
    v8 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v11.Ptr + 224LL))(v11.Ptr);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        585LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
        (const char *)(unsigned int)v8,
        v9);
    }
    *(_QWORD *)(a1 + 72) = *(_QWORD *)a3;
    *(_BYTE *)(a1 + 148) = 0;
    if ( v11.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v11);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 140) = *(_QWORD *)a3;
    if ( !*(_BYTE *)(a1 + 148) )
    {
      *(_BYTE *)(a1 + 148) = 1;
    }
  }
}
