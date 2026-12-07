/*
 * XREFs of ??1ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@AEAA@XZ
 * Callers:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 * Callees:
 *     ??CGit@Details@Internal@Windows@@QEBAPEAUIGlobalInterfaceTable@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::~ReferencedGitCookie(
        __int64 a1)
{
  __int64 v2; // rax

  if ( *(_DWORD *)(a1 + 4) )
  {
    v2 = Windows::Internal::Details::Git::operator->();
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *(unsigned int *)(a1 + 4));
  }
}
