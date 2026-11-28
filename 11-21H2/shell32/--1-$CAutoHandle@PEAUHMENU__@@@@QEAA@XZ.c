/*
 * XREFs of ??1?$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ @ 0x180388114
 * Callers:
 *     _CEnumNewItemSubCommands::_CreateSubCommands_::_1_::dtor$1 @ 0x180150FDA (_CEnumNewItemSubCommands--_CreateSubCommands_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HMENU__ *>::~CAutoHandle<HMENU__ *>(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}
