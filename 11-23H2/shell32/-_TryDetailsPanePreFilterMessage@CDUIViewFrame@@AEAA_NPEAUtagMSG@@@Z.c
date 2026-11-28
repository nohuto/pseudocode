/*
 * XREFs of ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x1804AABF8
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C9B50 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?IsDetailsPaneIslandFocused@DetailsPaneHwndHost@@QEAAHXZ @ 0x180538DF8 (-IsDetailsPaneIslandFocused@DetailsPaneHwndHost@@QEAAHXZ.c)
 *     ?PreFilterMessage@DetailsPaneHwndHost@@QEAA_NPEAUtagMSG@@@Z @ 0x1805390B0 (-PreFilterMessage@DetailsPaneHwndHost@@QEAA_NPEAUtagMSG@@@Z.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18069154C (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

bool __fastcall CDUIViewFrame::_TryDetailsPanePreFilterMessage(struct DirectUI::Element **this, struct tagMSG *a2)
{
  DetailsPaneHwndHost *DescendentElement; // rax
  DetailsPaneHwndHost *v4; // rbx

  DescendentElement = _FindDescendentElement(this[16], DetailsPaneHwndHost::Class);
  v4 = DescendentElement;
  return DescendentElement
      && (unsigned int)DetailsPaneHwndHost::IsDetailsPaneIslandFocused(DescendentElement)
      && DetailsPaneHwndHost::PreFilterMessage(v4, a2);
}
