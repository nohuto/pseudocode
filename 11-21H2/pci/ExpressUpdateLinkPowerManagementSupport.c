/*
 * XREFs of ExpressUpdateLinkPowerManagementSupport @ 0x1C0055368
 * Callers:
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C0055148 (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C0055854 (ExpressBridgeInitializeLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressUpdateLinkPowerManagementSupport(__int64 a1)
{
  unsigned int v1; // r8d
  int v2; // edx
  int v3; // edx
  int v4; // edx
  bool v5; // zf
  int v7; // edx

  v1 = 0;
  v2 = (*(_DWORD *)(a1 + 12) >> 10) & 3;
  if ( (*(_DWORD *)(a1 + 12) & 0x400000) == 0 )
  {
    v7 = v2 - 1;
    if ( v7 )
    {
      v5 = v7 == 2;
      goto LABEL_6;
    }
LABEL_11:
    *(_BYTE *)(a1 + 18) = 1;
    return v1;
  }
  if ( !v2 )
    return (unsigned int)-1073741637;
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_11;
  v4 = v3 - 1;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 19) = 1;
    return v1;
  }
  v5 = v4 == 1;
LABEL_6:
  if ( !v5 )
    return (unsigned int)-1073741637;
  *(_WORD *)(a1 + 18) = 257;
  return v1;
}
