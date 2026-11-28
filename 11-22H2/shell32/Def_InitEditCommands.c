/*
 * XREFs of Def_InitEditCommands @ 0x18002489C
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009C660 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180382510 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180569CC0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1800249F4 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180024A70 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     Def_IsPasteAvailable @ 0x180024B08 (Def_IsPasteAvailable.c)
 */

void __fastcall Def_InitEditCommands(char a1, HMENU a2, int a3, __int64 a4, unsigned int a5, __int64 a6)
{
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  int v11; // esi
  int v12; // r15d
  int IsPasteAvailable; // eax
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  v7 = a3 - 28672;
  v14 = 0;
  _InitEditUndoRedo(a2, a3 - 28672, a5, 1);
  _InitEditUndoRedo(a2, v7, v6, 0);
  v11 = a1 & 2;
  _DisableRemoveMenuItem(a2, v7 + 28696, v11, v6, 0LL);
  v12 = a1 & 1;
  _DisableRemoveMenuItem(a2, v7 + 28697, v12, v6, 0LL);
  IsPasteAvailable = Def_IsPasteAvailable(a4, &v14, a6);
  _DisableRemoveMenuItem(a2, v7 + 28698, IsPasteAvailable, v6 & 2, 0LL);
  _DisableRemoveMenuItem(a2, v7 + 28700, (v14 & 4) != 0, (v14 & 4) == 0, 0LL);
  _DisableRemoveMenuItem(a2, v7 + 28703, v11, v6, 0LL);
  _DisableRemoveMenuItem(a2, v7 + 28702, v12, v6, 0LL);
}
