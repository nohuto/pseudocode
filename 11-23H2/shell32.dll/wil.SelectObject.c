/*
 * XREFs of ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z
 * Callers:
 *     ?_CaptureWindow@CWallpaperWindow@@IEAAJPEAUIAnimatedWallpaper@@@Z
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 * Callees:
 *     <none>
 */

_OWORD *__fastcall wil::SelectObject(tagRECT *a1, HDC a2, void *a3)
{
  _OWORD *result; // rax
  tagRECT v6; // [rsp+20h] [rbp-18h]

  *(_QWORD *)&v6.left = SelectObject(a2, a3);
  result = &a1->left;
  *(_QWORD *)&v6.right = a2;
  *a1 = v6;
  return result;
}
