/*
 * XREFs of ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CApplicationAssociationRegistration::_CompareUsingCLSID(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v6; // ebx
  int String; // edi
  WCHAR psz1[64]; // [rsp+30h] [rbp-2B8h] BYREF
  unsigned __int16 v10[264]; // [rsp+B0h] [rbp-238h] BYREF

  v6 = 0;
  String = StringCchPrintfW(v10, 260LL, L"SOFTWARE\\Classes\\%s\\CLSID", a2);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(HKEY_LOCAL_MACHINE, v10, 0LL, 2u, psz1, 0x40u);
    if ( String >= 0 )
    {
      LOBYTE(v6) = StrCmpIW(psz1, a3) == 0;
      *a4 = v6;
    }
  }
  return (unsigned int)String;
}
