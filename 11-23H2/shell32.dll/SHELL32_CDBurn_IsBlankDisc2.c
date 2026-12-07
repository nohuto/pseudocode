/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc2
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc2(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, (char *)v3) >= 0 )
  {
    return (unsigned int)CDBurn_IsBlankDisc(v3);
  }
  return v1;
}
