/*
 * XREFs of ?_RecordVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CCDBurn::_RecordVolumeLabelEdit(IPropertyBag **this, HWND a2)
{
  WCHAR String[20]; // [rsp+20h] [rbp-38h] BYREF

  String[0] = 0;
  GetDlgItemTextW(a2, 14672, String, 17);
  PSPropertyBag_WriteStr(this[86], L"Disc Label", String);
}
