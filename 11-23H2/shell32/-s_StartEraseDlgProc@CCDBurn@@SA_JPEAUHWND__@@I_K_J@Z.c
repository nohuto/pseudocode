/*
 * XREFs of ?s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18026DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18026BC2C (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x18026DBE4 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_StartEraseDlgProc(HWND a1, int a2, __int64 a3, __int64 a4)
{
  CCDBurn *CDBurn; // rax
  __int64 v8; // r9

  CDBurn = CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_StartEraseDlgProc(CDBurn, a1, a2, v8, a4);
}
