/*
 * XREFs of ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z
 * Callers:
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z
 *     ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z
 * Callees:
 *     ?_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z
 */

__int64 __fastcall _GetAppPathKey(const unsigned __int16 *a1, enum ASSOCIATIONLEVEL a2, HKEY *a3)
{
  __int64 result; // rax

  if ( (unsigned int)(a2 - 1) > 1 )
  {
    return _GetAppPathKeyHelper(HKEY_LOCAL_MACHINE, a1, a3);
  }
  result = _GetAppPathKeyHelper(HKEY_CURRENT_USER, a1, a3);
  if ( (int)result < 0 )
  {
    return _GetAppPathKeyHelper(HKEY_LOCAL_MACHINE, a1, a3);
  }
  return result;
}
