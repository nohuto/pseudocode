/*
 * XREFs of ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x18034EAA8
 * Callers:
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x18034EE2C (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z @ 0x18034F3E0 (-_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x18034F708 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z @ 0x18034EAF8 (-_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall _GetAppPathKey(const unsigned __int16 *a1, enum ASSOCIATIONLEVEL a2, HKEY *a3)
{
  __int64 result; // rax

  if ( (unsigned int)(a2 - 1) > 1 )
    return _GetAppPathKeyHelper(HKEY_LOCAL_MACHINE, a1, a3);
  result = _GetAppPathKeyHelper(HKEY_CURRENT_USER, a1, a3);
  if ( (int)result < 0 )
    return _GetAppPathKeyHelper(HKEY_LOCAL_MACHINE, a1, a3);
  return result;
}
