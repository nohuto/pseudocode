/*
 * XREFs of IsLUAEnabled
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 *     RunFileDlg
 * Callees:
 *     __security_check_cookie
 */

__int64 IsLUAEnabled()
{
  int v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v0 = CheckElevationEnabled((__int64)&v3);
  v1 = v3;
  if ( v0 )
  {
    return 1;
  }
  return v1;
}
