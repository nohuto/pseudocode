/*
 * XREFs of ?s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z
 */

__int64 __fastcall CCDBurn::s_ChangeFilesDlgProc(HWND a1, int a2, __int16 a3, __int64 a4)
{
  IPropertyBag **CDBurn; // rax

  CDBurn = (IPropertyBag **)CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_ChangeFilesDlgProc(CDBurn, a1, a2, a3, a4);
}
