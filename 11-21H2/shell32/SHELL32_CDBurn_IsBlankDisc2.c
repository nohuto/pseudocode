/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc2 @ 0x1803149B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800FDD78 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x1801FC0F8 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc2(int a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, v3) >= 0 )
    return (unsigned int)CDBurn_IsBlankDisc(v3);
  return v1;
}
