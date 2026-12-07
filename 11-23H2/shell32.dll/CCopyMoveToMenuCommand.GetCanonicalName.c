/*
 * XREFs of ?GetCanonicalName@CCopyMoveToMenuCommand@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyMoveToMenuCommand::GetCanonicalName(CCopyMoveToMenuCommand *this, struct _GUID *a2)
{
  struct _GUID v2; // xmm0

  if ( *((_BYTE *)this + 12) )
  {
    v2 = (struct _GUID)UICID_CopyToMenuCommand;
  }
  else
  {
    v2 = (struct _GUID)UICID_MoveToMenuCommand;
  }
  *a2 = v2;
  return 0LL;
}
