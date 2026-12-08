/*
 * XREFs of ?InsertAfter@XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ?FailFastIfNotOnCreationThread@XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK::InsertAfter(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK *this,
        __int64 a2)
{
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK *v4; // rbx
  _QWORD *v5; // r14
  PVOID Ptr; // rdi
  __int64 (__fastcall *v7)(PVOID, GUID *, GUID *, char *); // r15
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-68h]
  RTL_SRWLOCK v14; // [rsp+30h] [rbp-58h] BYREF
  IID v15; // [rsp+38h] [rbp-50h] BYREF
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK *v16; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK::FailFastIfNotOnCreationThread(this);
  v4 = 0LL;
  v16 = 0LL;
  if ( this )
  {
    v4 = this;
    v16 = this;
    (*(void (__fastcall **)(winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK *))(*(_QWORD *)this + 8LL))(this);
  }
  try
  {
    v5 = (_QWORD *)((char *)this + 104);
    if ( !*((_QWORD *)this + 13) )
    {
      v15 = CLSID_ImmersiveShell;
      winrt::create_instance<IServiceProvider>(&v14.Ptr, &v15);
      Ptr = v14.Ptr;
      v7 = *(__int64 (__fastcall **)(PVOID, GUID *, GUID *, char *))(*(_QWORD *)v14.Ptr + 24LL);
      if ( *v5 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 13);
      }
      v8 = v7(
             Ptr,
             &GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9,
             &GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9,
             (char *)this + 104);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          302LL,
          (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow_WASDK.cpp",
          (const char *)(unsigned int)v8,
          v13);
      }
      if ( v14.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v14);
      }
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v5 + 40LL))(*v5, *((_QWORD *)this + 5), a2);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        308LL,
        (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow_WASDK.cpp",
        (const char *)(unsigned int)v9,
        v13);
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v5 + 40LL))(*v5, *((_QWORD *)this + 8), a2);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        311LL,
        (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow_WASDK.cpp",
        (const char *)(unsigned int)v10,
        v13);
    }
    if ( v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13A,
                           (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow_WASDK.cpp",
                           v11);
  }
  return result;
}
