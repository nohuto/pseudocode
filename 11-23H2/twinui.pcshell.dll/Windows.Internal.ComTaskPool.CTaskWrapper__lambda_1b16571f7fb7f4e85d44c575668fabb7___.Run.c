/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b16571f7fb7f4e85d44c575668fabb7___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b16571f7fb7f4e85d44c575668fabb7___::Run(
        __int64 a1)
{
  AgileGitPtr *v1; // rdi
  unsigned int v2; // ebx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (AgileGitPtr *)(a1 + 16);
  v2 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v6);
  v3 = AgileGitPtr::CopyLocal(v1, &GUID_5e575f11_41b8_4e5f_a100_ceaab370f70c, &v6);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    LOBYTE(v2) = *((_DWORD *)v1 + 2) == 0;
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 88LL))(v6, v2);
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v6);
}
