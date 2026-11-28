/*
 * XREFs of ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18025D3FC
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x18053B3AC (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x180267A40 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x180268D34 (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 */

void __fastcall CDBurn_MediaSupportedForBurn(int a1, int *a2, int *a3)
{
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( _GetVolumeNameForDriveIndex(a1, v5, (unsigned int)a3) >= 0 )
    CCDBurn::_IsMediaValidForBurning(v5, a2, a3);
}
