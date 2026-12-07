/*
 * XREFs of ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 * Callers:
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z
 *     ?Initialize@CCDBurn@@UEAAJH@Z
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 */

__int64 __fastcall CCDBurn::DriveSupportsBurning(CCDBurn *this, unsigned int a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v3; // rdi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (const unsigned __int16 *)((char *)this + 52);
  v5 = 0;
  if ( !*((_WORD *)this + 26) && (int)_GetVolumeNameForDriveIndex(a2, (char *)this + 52) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  CCDBurn::_GetCachedDriveInfo(v3, 0LL, &v5, 0LL);
  if ( !v5 )
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
