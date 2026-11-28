/*
 * XREFs of ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x1801CED12
 * Callers:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x1801CEC80 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x180518590 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::_FolderTreeHasFocus(DirectUI::HWNDHost **this)
{
  unsigned int v1; // edi
  HWND Focus; // rbx
  HWND HWND; // rax

  v1 = 0;
  if ( this[38] )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(this[38]);
    LOBYTE(v1) = (unsigned int)SHIsChildOrSelf(HWND, Focus) == 0;
  }
  return v1;
}
