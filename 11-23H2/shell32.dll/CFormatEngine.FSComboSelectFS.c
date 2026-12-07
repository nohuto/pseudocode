/*
 * XREFs of ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::FSComboSelectFS(CFormatEngine *this, HWND a2, unsigned __int16 a3)
{
  int v6; // ebx

  v6 = 0;
  if ( (int)SendMessageW(a2, 0x146u, 0LL, 0LL) > 0 )
  {
    while ( (*(_WORD *)(208LL * (int)SendMessageW(a2, 0x150u, v6, 0LL) + *((_QWORD *)this + 106)) & a3) == 0 )
    {
      if ( ++v6 >= (int)SendMessageW(a2, 0x146u, 0LL, 0LL) )
      {
        return;
      }
    }
    SendMessageW(a2, 0x14Eu, v6, 0LL);
  }
}
