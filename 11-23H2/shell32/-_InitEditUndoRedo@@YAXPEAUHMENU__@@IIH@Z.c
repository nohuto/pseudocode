/*
 * XREFs of ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180028820
 * Callers:
 *     Def_InitEditCommands @ 0x18002864C (Def_InitEditCommands.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1800287A4 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1800321FC (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?CanDo@@YAHH@Z @ 0x180032390 (-CanDo@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall _InitEditUndoRedo(HMENU a1, int a2, int a3, int a4)
{
  UINT v7; // edi
  int v8; // ebp
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  v7 = a2 + (a4 != 0 ? 28699 : 28704);
  if ( GetMenuState(a1, v7, 0) != -1 )
  {
    v8 = CanDo(a4 != 0);
    if ( v8 )
    {
      GetUndoRedoText(Buffer, 0x50u, 1, a4 != 0);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(g_hinst, a4 != 0 ? 4165 : 4170, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(a1, v7, 0, v7, Buffer);
    _DisableRemoveMenuItem(a1, v7, v8, a3, 0LL);
  }
}
