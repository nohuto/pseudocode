/*
 * XREFs of Def_InitFileCommands @ 0x180002EA4
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x180002DC4 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180240C70 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x180003094 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 */

void __fastcall Def_InitFileCommands(char a1, HMENU a2, int a3, int a4, HBITMAP *a5, HBITMAP *a6)
{
  _DisableRemoveMenuItem(a2, a3 + 18, a1 & 0x10, a4, a6);
  _DisableRemoveMenuItem(a2, a3 + 17, a1 & 0x20, a4, a5);
  _DisableRemoveMenuItem(a2, a3 + 16, a1 & 4, a4, 0LL);
  _DisableRemoveMenuItem(a2, a3 + 19, a1 & 0x40, a4, 0LL);
}
