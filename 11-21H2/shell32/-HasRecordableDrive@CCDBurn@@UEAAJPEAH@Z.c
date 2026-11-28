/*
 * XREFs of ?HasRecordableDrive@CCDBurn@@UEAAJPEAH@Z @ 0x1801FD9F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z @ 0x180205150 (-_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::HasRecordableDrive(CCDBurn *this, int *a2)
{
  unsigned __int16 pvData[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)CCDBurn::_GetDefaultBurnVolumeName(pvData, (unsigned int)a2) >= 0 )
    *a2 = 1;
  return 0LL;
}
