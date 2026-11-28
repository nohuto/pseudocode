/*
 * XREFs of _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1802C3BF3
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync__ResumeCoro_1_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 368) + 528LL;
  *(_DWORD *)(a2 + 376) = **(_DWORD **)(a2 + 160);
  if ( (*(_DWORD *)(a2 + 376) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 168) = *(_QWORD *)(a2 + 368) + 528LL;
    *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 368) + 528LL;
    *(_DWORD *)(a2 + 376) = **(_DWORD **)(a2 + 176);
    *(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 376) & 0xFFFFFFFE;
    **(_DWORD **)(a2 + 168) = *(_DWORD *)(a2 + 184);
    *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 368) + 80LL;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(*(winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **)(a2 + 192));
  }
}
