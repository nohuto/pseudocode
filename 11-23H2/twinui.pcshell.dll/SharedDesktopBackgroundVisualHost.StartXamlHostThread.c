/*
 * XREFs of ?StartXamlHostThread@SharedDesktopBackgroundVisualHost@@AEAA_NXZ
 * Callers:
 *     ?EnsureInitializedAsync@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 * Callees:
 *     ?copy_ref@?$com_ptr@USharedDesktopBackgroundVisualHost@@@winrt@@AEAAXPEAUSharedDesktopBackgroundVisualHost@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?throw_last_error@winrt@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall SharedDesktopBackgroundVisualHost::StartXamlHostThread(SharedDesktopBackgroundVisualHost *this)
{
  RTL_SRWLOCK *v2; // rbx
  char v3; // si
  void *v5; // rdx
  BOOL v6; // eax
  winrt *v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *pData; // [rsp+58h] [rbp+10h] BYREF
  HANDLE pHandle; // [rsp+60h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 176);
  AcquireSRWLockExclusive((PSRWLOCK)this + 22);
  if ( *((_DWORD *)this + 46) || *((_BYTE *)this + 210) )
  {
    v3 = 0;
  }
  else
  {
    v3 = 1;
    *((_DWORD *)this + 46) = 1;
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  if ( !v3 )
  {
    return 0;
  }
  AcquireSRWLockExclusive(v2);
  wil::details::ResetEvent(*((wil::details **)this + 27), v5);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  pHandle = 0LL;
  pData = 0LL;
  winrt::com_ptr<SharedDesktopBackgroundVisualHost>::copy_ref((volatile __int64 **)&pData, (__int64)this);
  v6 = SHCreateThreadWithHandle(
         lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl_,
         pData,
         0xC000u,
         lambda_3a06c2c252ae701a17f26d0b735b6b61_::_lambda_invoker_cdecl_,
         &pHandle);
  try
  {
    if ( !v6 )
    {
      winrt::throw_last_error(v7);
    }
    AcquireSRWLockExclusive(v2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 29,
      pHandle);
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x13B,
      (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
      v8);
    AcquireSRWLockExclusive((PSRWLOCK)this + 22);
    *((_DWORD *)this + 46) = 0;
    if ( this != (SharedDesktopBackgroundVisualHost *)-176LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 22);
    }
  }
  return 1;
}
