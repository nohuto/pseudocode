/*
 * XREFs of sub_180278768 @ 0x180278768
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_180278768(OOPContextMenuWrapper *a1, struct _CMINVOKECOMMANDINFO *a2)
{
  char v2; // of
  char v3; // bh
  __int64 v4; // rsi

  if ( !v2 )
    JUMPOUT(0x1802787A4LL);
  if ( *(_BYTE *)(v4 - 81) == v3 )
    JUMPOUT(0x18027871DLL);
  return OOPContextMenuWrapper::InvokeCommand(a1, a2);
}
