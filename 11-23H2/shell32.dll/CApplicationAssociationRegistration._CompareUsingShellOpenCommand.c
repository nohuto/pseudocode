/*
 * XREFs of ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v6; // ebx
  int CurrentDefault; // edi
  int v8; // eax
  WCHAR *v9; // rcx
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                     this,
                     a2,
                     AT_URLPROTOCOL,
                     AL_MACHINE,
                     (unsigned __int16 **)&psz1);
  if ( CurrentDefault >= 0 )
  {
    v8 = StrCmpIW(psz1, a3);
    v9 = (WCHAR *)psz1;
    LOBYTE(v6) = v8 == 0;
    *a4 = v6;
    CoTaskMemFree(v9);
  }
  return (unsigned int)CurrentDefault;
}
