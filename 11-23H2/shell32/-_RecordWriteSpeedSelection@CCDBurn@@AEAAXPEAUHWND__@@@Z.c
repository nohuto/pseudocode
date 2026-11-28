/*
 * XREFs of ?_RecordWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18026A3C4
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180269608 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_RecordWriteSpeedSelection(CCDBurn *this, HWND a2)
{
  HWND DlgItem; // rbx
  int v4; // eax
  LONG v5; // eax
  IPropertyBag *v6; // rcx

  DlgItem = GetDlgItem(a2, 14687);
  v4 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( v4 != -1 )
  {
    v5 = SendMessageW(DlgItem, 0x150u, v4, 0LL);
    v6 = (IPropertyBag *)*((_QWORD *)this + 86);
    if ( v5 == -1 )
      PSPropertyBag_Delete(v6, L"WriteSpeed");
    else
      PSPropertyBag_WriteLONG(v6, L"WriteSpeed", v5);
  }
}
