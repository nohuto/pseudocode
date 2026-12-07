/*
 * XREFs of RelayMessageToChildren
 * Callers:
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?WndProc@CLocalRecycleBinPropDlg@@EEAA_JI_K_J@Z
 * Callees:
 *     <none>
 */

HWND __fastcall RelayMessageToChildren(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  UINT i; // edx
  HWND result; // rax
  HWND v9; // rbx

  for ( i = 5; ; i = 2 )
  {
    result = GetWindow(a1, i);
    v9 = result;
    if ( !result )
    {
      break;
    }
    SendMessageW(result, a2, a3, a4);
    a1 = v9;
  }
  return result;
}
