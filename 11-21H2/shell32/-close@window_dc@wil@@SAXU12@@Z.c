/*
 * XREFs of ?close@window_dc@wil@@SAXU12@@Z @ 0x1805FE250
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1805FCE18 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1-close@23@SAX0@ZU-$in.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::window_dc::close(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 8), *(HDC *)a1);
}
