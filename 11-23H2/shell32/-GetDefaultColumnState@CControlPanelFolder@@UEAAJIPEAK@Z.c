/*
 * XREFs of ?GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z @ 0x1804AEA70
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
  int v3; // r9d
  unsigned int v4; // ecx

  if ( a2 >= 2 )
  {
    v4 = 0;
    v3 = -2147024809;
  }
  else
  {
    v3 = 0;
    v4 = *((_DWORD *)&unk_18070BF84 + 8 * a2);
  }
  *a3 = v4;
  if ( v3 >= 0 )
    *a3 = v4 | 0x200;
  return (unsigned int)v3;
}
