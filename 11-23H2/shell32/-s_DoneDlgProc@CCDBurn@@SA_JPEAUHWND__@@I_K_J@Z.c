/*
 * XREFs of ?s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18026DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180263D8C (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x18026DBE4 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_DoneDlgProc(HWND a1, unsigned int a2, __int16 a3, __int64 a4)
{
  IPropertyBag **CDBurn; // rax

  CDBurn = (IPropertyBag **)CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_DoneDlgProc(CDBurn, a1, a2, a3, a4);
}
