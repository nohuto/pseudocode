/*
 * XREFs of ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 * Callers:
 *     ?QueryAppIsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 *     ?QueryAppIsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 * Callees:
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CApplicationAssociationRegistration::_QueryAppIsDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 *a5,
        int *a6)
{
  int ManifestedAppAssociation; // r15d
  int CurrentDefault; // eax
  WCHAR *v12; // rdi
  CApplicationAssociationRegistration *v13; // rcx
  int v14; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+38h] [rbp-18h] BYREF

  ManifestedAppAssociation = -2147024809;
  if ( a2 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        *a6 = 0;
        ManifestedAppAssociation = _GetManifestedAppAssociation(a2, a3, a4, a5, (unsigned __int16 **)&psz1);
        if ( ManifestedAppAssociation >= 0 )
        {
          CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                             this,
                             a2,
                             a3,
                             a4,
                             (unsigned __int16 **)&psz2);
          v12 = (WCHAR *)psz1;
          ManifestedAppAssociation = CurrentDefault;
          if ( CurrentDefault < 0 )
          {
LABEL_20:
            CoTaskMemFree(v12);
            return (unsigned int)ManifestedAppAssociation;
          }
          if ( !StrCmpIW(psz1, psz2) )
          {
            *a6 = 1;
LABEL_19:
            CoTaskMemFree((LPVOID)psz2);
            goto LABEL_20;
          }
          *a6 = 0;
          if ( a3 )
          {
            if ( a3 == AT_URLPROTOCOL )
            {
              if ( a4 == AL_USER )
              {
                goto LABEL_19;
              }
              v14 = CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(this, v12, psz2, (int *)&psz1);
            }
            else
            {
              if ( a3 != AT_MIMETYPE || a4 == AL_USER )
              {
                goto LABEL_19;
              }
              v14 = CApplicationAssociationRegistration::_CompareUsingCLSID(v13, v12, psz2, (int *)&psz1);
            }
          }
          else
          {
            if ( a4 == AL_USER )
            {
              goto LABEL_19;
            }
            v14 = CApplicationAssociationRegistration::_CompareUsingHandlerExes(
                    (const WCHAR *)v13,
                    v12,
                    psz2,
                    (int *)&psz1);
          }
          if ( v14 >= 0 )
          {
            *a6 = (int)psz1;
          }
          goto LABEL_19;
        }
      }
    }
  }
  return (unsigned int)ManifestedAppAssociation;
}
