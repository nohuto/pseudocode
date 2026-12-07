/*
 * XREFs of ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z
 * Callers:
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z
 *     __security_check_cookie
 */

void __fastcall CDBurn_MediaSupportedForBurn(__int64 a1, int *a2, int *a3)
{
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)_GetVolumeNameForDriveIndex(a1, (char *)v5) >= 0 )
  {
    CCDBurn::_IsMediaValidForBurning(v5, a2, a3);
  }
}
