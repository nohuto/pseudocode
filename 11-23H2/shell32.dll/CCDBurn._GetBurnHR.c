/*
 * XREFs of ?_GetBurnHR@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetBurnHR(IPropertyBag **this)
{
  unsigned int v1; // ebx
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  v1 = -2147467259;
  if ( PSPropertyBag_ReadDWORD(this[86], L"HR", &value) >= 0 )
  {
    return value;
  }
  return v1;
}
