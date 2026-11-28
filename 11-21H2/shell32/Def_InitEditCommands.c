/*
 * XREFs of Def_InitEditCommands @ 0x180002F50
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180240C70 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x180003094 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180003104 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     Def_IsPasteAvailable @ 0x180003800 (Def_IsPasteAvailable.c)
 */

void __fastcall Def_InitEditCommands(char a1, HMENU a2, int a3, __int64 a4, unsigned int a5, __int64 a6)
{
  unsigned int v6; // ebp
  unsigned int v11; // ebx
  int v12; // esi
  int v13; // r15d
  int IsPasteAvailable; // eax
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  v15 = 0;
  v11 = a3 - 28672;
  _InitEditUndoRedo(a2, a3 - 28672, a5, 1);
  _InitEditUndoRedo(a2, v11, v6, 0);
  v12 = a1 & 2;
  _DisableRemoveMenuItem(a2, a3 + 24, v12, v6, 0LL);
  v13 = a1 & 1;
  _DisableRemoveMenuItem(a2, a3 + 25, v13, v6, 0LL);
  IsPasteAvailable = Def_IsPasteAvailable(a4, &v15, a6);
  _DisableRemoveMenuItem(a2, a3 + 26, IsPasteAvailable, v6 & 2, 0LL);
  _DisableRemoveMenuItem(a2, a3 + 28, (v15 & 4) != 0, (v15 & 4) == 0, 0LL);
  _DisableRemoveMenuItem(a2, a3 + 31, v12, v6, 0LL);
  _DisableRemoveMenuItem(a2, a3 + 30, v13, v6, 0LL);
}
