/*
 * XREFs of ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z
 * Callers:
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDBurn_EnsureUserIntentForDisc(HWND a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  int v7; // edx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  result = _GetVolumeNameForDriveIndex(a2, (char *)v8);
  if ( (int)result >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(a1, a2, v8, a3);
    if ( (unsigned int)(v7 - 2) <= 2 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      if ( v7 == 1 )
      {
        return 2147943623LL;
      }
    }
  }
  return result;
}
