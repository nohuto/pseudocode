/*
 * XREFs of XilCommand_FreeResources
 * Callers:
 *     Command_PrepareHardware
 *     Command_ReleaseHardware
 * Callees:
 *     XilCommand_FreeSecureResources
 *     XilCoreCommand_FreeResources
 */

void __fastcall XilCommand_FreeResources(__int64 a1)
{
  _BYTE *v1; // rcx

  v1 = (_BYTE *)(a1 + 136);
  if ( *v1 )
  {
    XilCommand_FreeSecureResources((__int64)v1);
  }
  else
  {
    XilCoreCommand_FreeResources((__int64)(v1 + 32));
  }
}
