/*
 * XREFs of ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18019F2F0
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18019F5E0 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18025D128 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x180265400 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18019FA1C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x180267A40 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::DriveSupportsBurning(CCDBurn *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // rdi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (const unsigned __int16 *)((char *)this + 52);
  v6 = 0;
  if ( !*((_WORD *)this + 26) && _GetVolumeNameForDriveIndex(a2, (unsigned __int16 *)this + 26, a3) < 0 )
    return (unsigned int)-2147467259;
  CCDBurn::_GetCachedDriveInfo(v4, 0LL, &v6, 0LL);
  if ( !v6 )
    return (unsigned int)-2147467259;
  return v3;
}
