/*
 * XREFs of ??$make@USnapAnimationTag@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@AEA_KAEAURect@Foundation@67@PEAUIPrivilegedPresentationOperations@@@winrt@@YA?A_PAEA_KAEAURect@Foundation@Windows@0@$$QEAPEAUIPrivilegedPresentationOperations@@@Z
 * Callers:
 *     ?TagWindowForSnapAnimation@CSnapAssistControllerBase@@UEAAJ_KURect@Foundation@Windows@@PEAPEAUISnapAnimationTag@WindowSnapping@Shell@Internal@4@@Z
 * Callees:
 *     ??0SnapAnimationTag@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@QEAA@_KAEBURect@Foundation@56@PEAUIPrivilegedPresentationOperations@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag,unsigned __int64 &,winrt::Windows::Foundation::Rect &,IPrivilegedPresentationOperations *>(
        _QWORD *a1,
        __int64 *a2,
        const struct winrt::Windows::Foundation::Rect *a3,
        struct IPrivilegedPresentationOperations **a4)
{
  winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag *v9; // [rsp+50h] [rbp+8h]

  v9 = (winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag *)operator new(40LL);
  winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag::SnapAnimationTag(v9, *a2, a3, *a4);
  *(_QWORD *)v9 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag>::`vftable';
  *a1 = (char *)v9 + 16;
  return a1;
}
