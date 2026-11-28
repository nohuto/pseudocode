/*
 * XREFs of sub_1802BCDD8 @ 0x1802BCDD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1802BCDD8(OOPContextMenuWrapper *a1, struct _CMINVOKECOMMANDINFO *a2)
{
  char v2; // of
  char v3; // bh
  __int64 v4; // rsi

  if ( !v2 )
    JUMPOUT(0x1802BCE14LL);
  if ( *(_BYTE *)(v4 - 81) == v3 )
    JUMPOUT(0x1802BCD8DLL);
  return OOPContextMenuWrapper::InvokeCommand(a1, a2);
}
