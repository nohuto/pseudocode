/*
 * XREFs of ?OnChromeOffsetsChanged@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAJXZ
 * Callers:
 *     ?OnChromeOffsetsChanged@GamingOverlayExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::OnChromeOffsetsChanged(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  const char *v3; // r9
  PVOID Ptr; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  try
  {
    Ptr = this[5].Ptr;
    if ( Ptr )
    {
      v5 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 96LL))(Ptr);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          378LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
          (const char *)(unsigned int)v5);
      }
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
      result = v6;
    }
    else
    {
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17E,
                           (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
                           v3);
  }
  return result;
}
