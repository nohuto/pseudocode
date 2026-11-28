/*
 * XREFs of ?GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z @ 0x1804298C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::GetDefaultColumnState(
        CControlPanelFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  if ( a2 >= 2 )
  {
    *a3 = 0;
    return 2147942487LL;
  }
  else
  {
    *a3 = *((_DWORD *)&unk_1806158A4 + 8 * a2) | 0x200;
    return 0LL;
  }
}
