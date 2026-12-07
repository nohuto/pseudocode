/*
 * XREFs of Def_InitEditCommands
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z
 *     Def_IsPasteAvailable
 */

void __fastcall Def_InitEditCommands(
        char a1,
        HMENU a2,
        int a3,
        struct IDropTarget *a4,
        unsigned int a5,
        struct IUnknown *a6)
{
  unsigned int v6; // ebp
  int v7; // r14d
  int v11; // esi
  int v12; // r15d
  BOOL IsPasteAvailable; // eax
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
