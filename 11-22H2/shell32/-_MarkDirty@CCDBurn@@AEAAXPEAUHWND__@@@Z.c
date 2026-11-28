/*
 * XREFs of ?_MarkDirty@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802692D8
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18026D900 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_MarkDirty(CCDBurn *this, HWND a2)
{
  HWND Parent; // rax

  Parent = GetParent(a2);
  SendMessageW(Parent, 0x468u, (WPARAM)a2, 0LL);
  *((_DWORD *)this + 167) = 1;
}
