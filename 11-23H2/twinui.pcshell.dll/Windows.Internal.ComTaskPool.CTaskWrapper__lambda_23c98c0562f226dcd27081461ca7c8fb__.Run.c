/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_23c98c0562f226dcd27081461ca7c8fb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_23c98c0562f226dcd27081461ca7c8fb_>::Run(
        __int64 a1)
{
  __int64 v2; // rdi
  struct IShellUserAssist **v3; // rdx
  int CachedUserAssist; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v7);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v7, v3);
  if ( CachedUserAssist < 0 )
  {
    v5 = 137LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    goto LABEL_3;
  }
  CachedUserAssist = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD, __int64, _DWORD))(*(_QWORD *)v7 + 24LL))(
                       v7,
                       &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea,
                       0LL,
                       v2,
                       0);
  if ( CachedUserAssist < 0 )
  {
    v5 = 138LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v7);
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
}
