/*
 * XREFs of ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z @ 0x18018FE6C
 * Callers:
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z @ 0x1801B3C80 (-add_agile@-$event@U-$delegate@_N@winrt@@@winrt@@AEAA-AUevent_token@2@U-$delegate@_N@2@@Z.c)
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z @ 0x1801B6EE8 (-remove@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x18012C5E0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18018C86C (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 */

_QWORD *__fastcall winrt::impl::make_event_array<winrt::delegate<bool>>(_QWORD *a1, unsigned int a2)
{
  unsigned int v2; // edi
  _DWORD *v4; // rax
  _DWORD *v5; // rsi
  __int64 *v6; // rbx
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v2 = a2;
  v4 = operator new(8LL * a2 + 8);
  v8 = 0LL;
  v5 = v4;
  *v4 = 1;
  v4[1] = v2;
  if ( v2 )
  {
    v6 = (__int64 *)(v4 + 2);
    do
    {
      *v6 = 0LL;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v6++);
      --v2;
    }
    while ( v2 );
    std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(
      (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v6,
      (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v6);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  result = a1;
  *a1 = v5;
  return result;
}
