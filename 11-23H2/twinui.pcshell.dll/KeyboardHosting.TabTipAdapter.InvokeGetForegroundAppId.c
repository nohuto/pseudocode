/*
 * XREFs of ?InvokeGetForegroundAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?NotifyOcclusionToCoreInputViewManager@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 *     ?OnShellHotKey@TabTipAdapter@KeyboardHosting@@QEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

HSTRING __fastcall KeyboardHosting::TabTipAdapter::InvokeGetForegroundAppId(__int64 a1, HSTRING a2)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v4; // r8
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  string = a2;
  (*(void (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(a1 + 128) + 264LL))(*(_QWORD *)(a1 + 128), &string);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::wstring(a2, StringRawBuffer, v4);
  return a2;
}
