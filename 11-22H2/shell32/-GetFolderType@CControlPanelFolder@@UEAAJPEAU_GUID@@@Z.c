/*
 * XREFs of ?GetFolderType@CControlPanelFolder@@UEAAJPEAU_GUID@@@Z @ 0x1804AF770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::GetFolderType(CControlPanelFolder *this, struct _GUID *a2)
{
  const GUID *v2; // rax
  struct _GUID v3; // xmm0
  __int64 result; // rax

  v2 = &FOLDERTYPEID_ControlPanelClassic;
  if ( *((_DWORD *)this + 18) )
    v2 = &FOLDERTYPEID_ControlPanelCategory;
  v3 = *v2;
  result = 0LL;
  *a2 = v3;
  return result;
}
